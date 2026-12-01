#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoRenderHandler; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MATERIALMODIFIERTARGETTING_ADFBGOFDODC_OFFSET UNITYSDK_OFFSET(0x1AD46570)
#define MOLEMOLE_MATERIALMODIFIERTARGETTING_AFPMEEBKPCP_OFFSET UNITYSDK_OFFSET(0x1AD465F0)
#define MOLEMOLE_MATERIALMODIFIERTARGETTING_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1AD46090)
#define MOLEMOLE_MATERIALMODIFIERTARGETTING_DNCJICLLICG_OFFSET UNITYSDK_OFFSET(0x1AD460F0)
#define MOLEMOLE_MATERIALMODIFIERTARGETTING_GDGHPNLMFKB_OFFSET UNITYSDK_OFFSET(0x1AD46170)
#define MOLEMOLE_MATERIALMODIFIERTARGETTING_KNPOJEEJNCE_OFFSET UNITYSDK_OFFSET(0x1AD46670)
#define MOLEMOLE_MATERIALMODIFIERTARGETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD460E0)

namespace MoleMole
{
	inline static constexpr unsigned int MaterialModifierTargetting_TypeDefinitionIndex = 71364;

	class MaterialModifierTargetting : public ::System::Object
	{
	public:
		::System::Action_1<::MoleMole::MaterialModifierTargetting*>* OnChanged; // 0x10
		::UnityEngine::Renderer* renderer; // 0x18
		::System::Boolean applyAllMaterials; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Int32>* customMaterialIndexList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING_DISPOSE_OFFSET))(this);
		}

		::System::Void DNCJICLLICG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING_DNCJICLLICG_OFFSET))(this);
		}

		::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>* GDGHPNLMFKB()
		{
			return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING_GDGHPNLMFKB_OFFSET))(this);
		}

		::System::Void ADFBGOFDODC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING_ADFBGOFDODC_OFFSET))(this);
		}

		::System::Void AFPMEEBKPCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING_AFPMEEBKPCP_OFFSET))(this);
		}

		::System::Int32 KNPOJEEJNCE(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTING_KNPOJEEJNCE_OFFSET))(this, AHNPJOCMLEI);
		}
	};
}

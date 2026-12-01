#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MaterialModifierTargetting; }
namespace MoleMole { class MonoRenderHandler; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1725E2F0)
#define MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_HNPJFEIDJIF_OFFSET UNITYSDK_OFFSET(0x1725E5A0)
#define MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_JMFNJJAIMFI_OFFSET UNITYSDK_OFFSET(0x1725E550)
#define MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_KPDCGPNNJHB_OFFSET UNITYSDK_OFFSET(0x1725E7B0)
#define MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_MFDNBBJELLG_OFFSET UNITYSDK_OFFSET(0x1725E770)
#define MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1725E4D0)

namespace MoleMole
{
	inline static constexpr unsigned int MaterialModifierTargettingGroup_TypeDefinitionIndex = 44552;

	class MaterialModifierTargettingGroup : public ::System::Object
	{
	public:
		::System::Boolean applyAllRenderers; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::MoleMole::MaterialModifierTargetting*>* targettingList; // 0x18
		::Il2CppArray<::UnityEngine::Material*>* _materialList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_DISPOSE_OFFSET))(this);
		}

		::System::Void JMFNJJAIMFI(::MoleMole::MaterialModifierTargetting* JGMAMMMEKGH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MaterialModifierTargetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_JMFNJJAIMFI_OFFSET))(this, JGMAMMMEKGH);
		}

		::System::Void HNPJFEIDJIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_HNPJFEIDJIF_OFFSET))(this);
		}

		::System::Void MFDNBBJELLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_MFDNBBJELLG_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* KPDCGPNNJHB(::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALMODIFIERTARGETTINGGROUP_KPDCGPNNJHB_OFFSET))(this, AHNPJOCMLEI);
		}
	};
}

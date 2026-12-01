#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class CameraPositionData; }
namespace MoleMole { class GameObjectPositionData; }
namespace MoleMole { class PerformerPositionData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CINEMANPCOFFSETSO_EMNJNGFNLIE_OFFSET UNITYSDK_OFFSET(0x1258C900)
#define MOLEMOLE_CINEMANPCOFFSETSO_FDBCNJBFKMI_OFFSET UNITYSDK_OFFSET(0x1258BD60)
#define MOLEMOLE_CINEMANPCOFFSETSO_GET_CAMERADICT_OFFSET UNITYSDK_OFFSET(0x1258B810)
#define MOLEMOLE_CINEMANPCOFFSETSO_GET_PERFORMERDICT_OFFSET UNITYSDK_OFFSET(0x1258B800)
#define MOLEMOLE_CINEMANPCOFFSETSO_GHMCHPMDANM_OFFSET UNITYSDK_OFFSET(0x1258B790)
#define MOLEMOLE_CINEMANPCOFFSETSO_GJPPAOAAKPF_OFFSET UNITYSDK_OFFSET(0x1258BB00)
#define MOLEMOLE_CINEMANPCOFFSETSO_GKFFGDJMOME_OFFSET UNITYSDK_OFFSET(0x1258C6E0)
#define MOLEMOLE_CINEMANPCOFFSETSO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1258C050)
#define MOLEMOLE_CINEMANPCOFFSETSO_NNAJOHNMJCM_OFFSET UNITYSDK_OFFSET(0x1258B900)
#define MOLEMOLE_CINEMANPCOFFSETSO__CTOR_OFFSET UNITYSDK_OFFSET(0x1258B820)

namespace MoleMole
{
	inline static constexpr unsigned int CinemaNpcOffsetSo_TypeDefinitionIndex = 67366;

	class CinemaNpcOffsetSo : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::PerformerPositionData*>* _performerDatas; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformerPositionData*>* _performerDict; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::CameraPositionData*>*>* _cameraDict; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO__CTOR_OFFSET))(this);
		}

		::System::String* GHMCHPMDANM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_GHMCHPMDANM_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformerPositionData*>* get_PerformerDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::PerformerPositionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_GET_PERFORMERDICT_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::CameraPositionData*>*>* get_CameraDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::CameraPositionData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_GET_CAMERADICT_OFFSET))(this);
		}

		::System::Void NNAJOHNMJCM(::System::Int32 LLLPGCLLDOM, ::System::Int32 IDMAGCDCLOC, ::System::String* LOFDDLEGHFI, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_NNAJOHNMJCM_OFFSET))(this, LLLPGCLLDOM, IDMAGCDCLOC, LOFDDLEGHFI, FAMHCMKDHNF, GPFCLIJHAMB);
		}

		::MoleMole::PerformerPositionData* FDBCNJBFKMI(::System::Int32 LLLPGCLLDOM)
		{
			return ((::MoleMole::PerformerPositionData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_FDBCNJBFKMI_OFFSET))(this, LLLPGCLLDOM);
		}

		::MoleMole::CameraPositionData* GJPPAOAAKPF(::System::Int32 LLLPGCLLDOM, ::System::Int32 IDMAGCDCLOC)
		{
			return ((::MoleMole::CameraPositionData*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_GJPPAOAAKPF_OFFSET))(this, LLLPGCLLDOM, IDMAGCDCLOC);
		}

		::MoleMole::GameObjectPositionData* GKFFGDJMOME(::System::Int32 LLLPGCLLDOM, ::System::Int32 IDMAGCDCLOC, ::System::String* LOFDDLEGHFI)
		{
			return ((::MoleMole::GameObjectPositionData*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_GKFFGDJMOME_OFFSET))(this, LLLPGCLLDOM, IDMAGCDCLOC, LOFDDLEGHFI);
		}

		::System::Collections::Generic::List_1<::MoleMole::GameObjectPositionData*>* EMNJNGFNLIE(::System::Int32 LLLPGCLLDOM, ::System::Int32 IDMAGCDCLOC)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::GameObjectPositionData*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_EMNJNGFNLIE_OFFSET))(this, LLLPGCLLDOM, IDMAGCDCLOC);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMANPCOFFSETSO_KBMCCJFGBFI_OFFSET))(this);
		}
	};
}

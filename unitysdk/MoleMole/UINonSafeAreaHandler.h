#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UINONSAFEAREAHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x18976A40)
#define MOLEMOLE_UINONSAFEAREAHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x18975710)
#define MOLEMOLE_UINONSAFEAREAHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x18975750)
#define MOLEMOLE_UINONSAFEAREAHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x18975700)
#define MOLEMOLE_UINONSAFEAREAHANDLER_OKDALHJGNGN_OFFSET UNITYSDK_OFFSET(0x18975760)
#define MOLEMOLE_UINONSAFEAREAHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18975480)
#define MOLEMOLE_UINONSAFEAREAHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x18976840)
#define MOLEMOLE_UINONSAFEAREAHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x18975510)
#define MOLEMOLE_UINONSAFEAREAHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x189756B0)

namespace MoleMole
{
	inline static constexpr unsigned int UINonSafeAreaHandler_TypeDefinitionIndex = 67347;

	class UINonSafeAreaHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x18
		::System::Boolean NNAPELILLNP; // 0x20
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_UPDATE_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OKDALHJGNGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_OKDALHJGNGN_OFFSET))(this);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINONSAFEAREAHANDLER_ALNPHNFEABH_OFFSET))(this);
		}
	};
}

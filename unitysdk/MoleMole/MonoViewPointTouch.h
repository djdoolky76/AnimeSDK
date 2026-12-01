#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoViewPointTouch_JIMHJKLBAKF.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KCDJGGPLLMA;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::EventSystems { class BaseEventData; }

#define MOLEMOLE_MONOVIEWPOINTTOUCH_CLEARTOUCH_OFFSET UNITYSDK_OFFSET(0x15143030)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_IDMJAELAOCM_OFFSET UNITYSDK_OFFSET(0x15143B40)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_IPCDMFPPCIG_OFFSET UNITYSDK_OFFSET(0x151435A0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_JHFNBKKMBPD_OFFSET UNITYSDK_OFFSET(0x15143CE0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_LENDFINDLDG_OFFSET UNITYSDK_OFFSET(0x15143850)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x15142FD0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_ONHGCIAHLLB_OFFSET UNITYSDK_OFFSET(0x151431A0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELDRAG_OFFSET UNITYSDK_OFFSET(0x151438A0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x15143D30)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x15143310)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELPOINTERUP_OFFSET UNITYSDK_OFFSET(0x151435F0)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_START_OFFSET UNITYSDK_OFFSET(0x15142E70)
#define MOLEMOLE_MONOVIEWPOINTTOUCH_UPDATE_OFFSET UNITYSDK_OFFSET(0x15143120)
#define MOLEMOLE_MONOVIEWPOINTTOUCH__CTOR_OFFSET UNITYSDK_OFFSET(0x15143DE0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoViewPointTouch_TypeDefinitionIndex = 80271;

	class MonoViewPointTouch : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single CAJIHCGHEEJ; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NGIBPHNAJCC; // 0x20
		::MoleMole::MonoViewPointTouch_JIMHJKLBAKF ABBPCDMNFOG; // 0x28
		::MoleMole::MonoViewPointTouch_JIMHJKLBAKF HHIJJGMKKPI; // 0x2C
		::UnityEngine::Vector2 HDHDKDMMBLA; // 0x30
		::UnityEngine::Vector2 ONDILCHKKNP; // 0x38
		::System::Int32 HDDFGMNNPCN; // 0x40
		::System::Int32 EGOJIPDHGKH; // 0x44
		::KCDJGGPLLMA* OEHJHFLAGHG; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_START_OFFSET))(this);
		}

		::System::Void OnApplicationFocus(::System::Boolean GICEOOIJPDI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_ONAPPLICATIONFOCUS_OFFSET))(this, GICEOOIJPDI);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_UPDATE_OFFSET))(this);
		}

		::System::Void OnViewPointPanelPointerDown(::UnityEngine::EventSystems::BaseEventData* BFEOHPBECEH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELPOINTERDOWN_OFFSET))(this, BFEOHPBECEH);
		}

		::System::Void OnViewPointPanelPointerUp(::UnityEngine::EventSystems::BaseEventData* BFEOHPBECEH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELPOINTERUP_OFFSET))(this, BFEOHPBECEH);
		}

		::System::Void OnViewPointPanelDrag(::UnityEngine::EventSystems::BaseEventData* BFEOHPBECEH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELDRAG_OFFSET))(this, BFEOHPBECEH);
		}

		::System::Void OnViewPointPanelInitializePotentialDrag(::UnityEngine::EventSystems::BaseEventData* BFEOHPBECEH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_ONVIEWPOINTPANELINITIALIZEPOTENTIALDRAG_OFFSET))(this, BFEOHPBECEH);
		}

		::System::Void ClearTouch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_CLEARTOUCH_OFFSET))(this);
		}

		::System::Boolean ONHGCIAHLLB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_ONHGCIAHLLB_OFFSET))(this);
		}

		::MoleMole::MonoViewPointTouch_JIMHJKLBAKF IDMJAELAOCM()
		{
			return ((::MoleMole::MonoViewPointTouch_JIMHJKLBAKF(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_IDMJAELAOCM_OFFSET))(this);
		}

		::System::Void LENDFINDLDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_LENDFINDLDG_OFFSET))(this);
		}

		::System::Void JHFNBKKMBPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_JHFNBKKMBPD_OFFSET))(this);
		}

		::System::Void IPCDMFPPCIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOVIEWPOINTTOUCH_IPCDMFPPCIG_OFFSET))(this);
		}
	};
}

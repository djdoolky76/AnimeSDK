#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x1A619F20)
#define MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_HDKPOCDONND_OFFSET UNITYSDK_OFFSET(0x1A619F70)
#define MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x1A61A2D0)
#define MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x1A61A2C0)
#define MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x1A61A310)
#define MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A61A270)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelButtonClickAreaHandler_TypeDefinitionIndex = 51558;

	class UIInLevelButtonClickAreaHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::MoleMole::ConfigUICommon_Input_ButtonType _buttonTypeV2; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _extraClickArea; // 0x20
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_CALCULATELAYOUT_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HDKPOCDONND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_HDKPOCDONND_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELBUTTONCLICKAREAHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}
	};
}

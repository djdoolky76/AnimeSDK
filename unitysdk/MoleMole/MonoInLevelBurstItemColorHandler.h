#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B5A1C80)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_CNJAOLDBEBO_OFFSET UNITYSDK_OFFSET(0x1B5A2260)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_CPICKOHJMEF_OFFSET UNITYSDK_OFFSET(0x1B5A2250)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_GBJFCALLIKN_OFFSET UNITYSDK_OFFSET(0x1B5A21C0)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1B5A2270)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_MMBCABIOJGA_OFFSET UNITYSDK_OFFSET(0x1B5A1E20)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1B5A1DD0)
#define MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A2150)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInLevelBurstItemColorHandler_TypeDefinitionIndex = 66044;

	class MonoInLevelBurstItemColorHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::UnityEngine::Color _greyColor; // 0x18
		::UnityEngine::Color _goldColor; // 0x28
		::UnityEngine::Color _fadeOutColor; // 0x38
		::System::Single _colorLerp; // 0x48
		::System::Single _fadeLerp; // 0x4C
		::UnityEngine::UI::Image* IGCMABIHPKG; // 0x50
		::UnityEngine::UI::Text* HIDENDCBJDH; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void GBJFCALLIKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_GBJFCALLIKN_OFFSET))(this);
		}

		::System::Void MMBCABIOJGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_MMBCABIOJGA_OFFSET))(this);
		}

		::UnityEngine::UI::Image* CPICKOHJMEF()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_CPICKOHJMEF_OFFSET))(this);
		}

		::UnityEngine::UI::Text* CNJAOLDBEBO()
		{
			return ((::UnityEngine::UI::Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_CNJAOLDBEBO_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELBURSTITEMCOLORHANDLER_MJANMCIGDEN_OFFSET))(this);
		}
	};
}

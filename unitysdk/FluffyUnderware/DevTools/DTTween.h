#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/DevTools/DTTween_EasingMethod.h"
#include "unitysdk/System/Object.h"

#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D20C0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCINOUT_OFFSET UNITYSDK_OFFSET(0x204D0A40)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCIN_1_OFFSET UNITYSDK_OFFSET(0x204D2000)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCIN_OFFSET UNITYSDK_OFFSET(0x204D0950)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D2180)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUTIN_OFFSET UNITYSDK_OFFSET(0x204D0B10)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2060)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUT_OFFSET UNITYSDK_OFFSET(0x204D09C0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2590)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICINOUT_OFFSET UNITYSDK_OFFSET(0x204D10C0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICIN_1_OFFSET UNITYSDK_OFFSET(0x204D2540)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICIN_OFFSET UNITYSDK_OFFSET(0x204D1030)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D2600)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUTIN_OFFSET UNITYSDK_OFFSET(0x204D1150)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2560)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUT_OFFSET UNITYSDK_OFFSET(0x204D1060)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EASE_1_OFFSET UNITYSDK_OFFSET(0x204D1630)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EASE_OFFSET UNITYSDK_OFFSET(0x204CFB40)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D1EB0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOINOUT_OFFSET UNITYSDK_OFFSET(0x204D07C0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOIN_1_OFFSET UNITYSDK_OFFSET(0x204D1DF0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOIN_OFFSET UNITYSDK_OFFSET(0x204D06D0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D1F50)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUTIN_OFFSET UNITYSDK_OFFSET(0x204D0870)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUT_1_OFFSET UNITYSDK_OFFSET(0x204D1E50)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUT_OFFSET UNITYSDK_OFFSET(0x204D0740)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_LINEAR_1_OFFSET UNITYSDK_OFFSET(0x204D2900)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_LINEAR_OFFSET UNITYSDK_OFFSET(0x204D1610)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2290)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADINOUT_OFFSET UNITYSDK_OFFSET(0x204D0C70)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADIN_1_OFFSET UNITYSDK_OFFSET(0x204D2250)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADIN_OFFSET UNITYSDK_OFFSET(0x204D0C00)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D2300)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUTIN_OFFSET UNITYSDK_OFFSET(0x204D0D00)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2270)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUT_OFFSET UNITYSDK_OFFSET(0x204D0C30)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D26C0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTINOUT_OFFSET UNITYSDK_OFFSET(0x204D12A0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTIN_1_OFFSET UNITYSDK_OFFSET(0x204D2670)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTIN_OFFSET UNITYSDK_OFFSET(0x204D1210)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D2730)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUTIN_OFFSET UNITYSDK_OFFSET(0x204D1340)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2690)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUT_OFFSET UNITYSDK_OFFSET(0x204D1240)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2800)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTINOUT_OFFSET UNITYSDK_OFFSET(0x204D14A0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTIN_1_OFFSET UNITYSDK_OFFSET(0x204D27B0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTIN_OFFSET UNITYSDK_OFFSET(0x204D1400)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D2880)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUTIN_OFFSET UNITYSDK_OFFSET(0x204D1540)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUT_1_OFFSET UNITYSDK_OFFSET(0x204D27D0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUT_OFFSET UNITYSDK_OFFSET(0x204D1430)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEINOUT_1_OFFSET UNITYSDK_OFFSET(0x204D2400)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEINOUT_OFFSET UNITYSDK_OFFSET(0x204D0E70)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEIN_1_OFFSET UNITYSDK_OFFSET(0x204D2370)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEIN_OFFSET UNITYSDK_OFFSET(0x204D0D90)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUTIN_1_OFFSET UNITYSDK_OFFSET(0x204D24B0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUTIN_OFFSET UNITYSDK_OFFSET(0x204D0F50)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUT_1_OFFSET UNITYSDK_OFFSET(0x204D23C0)
#define FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUT_OFFSET UNITYSDK_OFFSET(0x204D0E00)

namespace FluffyUnderware::DevTools
{
	inline static constexpr unsigned int DTTween_TypeDefinitionIndex = 29271;

	class DTTween : public ::System::Object
	{
	public:
		static ::System::Single Ease(::FluffyUnderware::DevTools::DTTween_EasingMethod method, ::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::FluffyUnderware::DevTools::DTTween_EasingMethod, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EASE_OFFSET))(method, t, b, c);
		}

		static ::System::Single Ease_1(::FluffyUnderware::DevTools::DTTween_EasingMethod method, ::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::FluffyUnderware::DevTools::DTTween_EasingMethod, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EASE_1_OFFSET))(method, t, b, c, d);
		}

		static ::System::Single Linear(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_LINEAR_OFFSET))(t, b, c);
		}

		static ::System::Single Linear_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_LINEAR_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single ExpoOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUT_OFFSET))(t, b, c);
		}

		static ::System::Single ExpoOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single ExpoIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOIN_OFFSET))(t, b, c);
		}

		static ::System::Single ExpoIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single ExpoInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single ExpoInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single ExpoOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single ExpoOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_EXPOOUTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CircOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUT_OFFSET))(t, b, c);
		}

		static ::System::Single CircOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CircIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCIN_OFFSET))(t, b, c);
		}

		static ::System::Single CircIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CircInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single CircInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CircOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single CircOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CIRCOUTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuadOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUT_OFFSET))(t, b, c);
		}

		static ::System::Single QuadOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuadIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADIN_OFFSET))(t, b, c);
		}

		static ::System::Single QuadIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuadInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single QuadInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuadOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single QuadOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUADOUTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single SineOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUT_OFFSET))(t, b, c);
		}

		static ::System::Single SineOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single SineIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEIN_OFFSET))(t, b, c);
		}

		static ::System::Single SineIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single SineInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single SineInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single SineOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single SineOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_SINEOUTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CubicOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUT_OFFSET))(t, b, c);
		}

		static ::System::Single CubicOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CubicIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICIN_OFFSET))(t, b, c);
		}

		static ::System::Single CubicIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CubicInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single CubicInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single CubicOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single CubicOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_CUBICOUTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuartOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUT_OFFSET))(t, b, c);
		}

		static ::System::Single QuartOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuartIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTIN_OFFSET))(t, b, c);
		}

		static ::System::Single QuartIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuartInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single QuartInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuartOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single QuartOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUARTOUTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuintOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUT_OFFSET))(t, b, c);
		}

		static ::System::Single QuintOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuintIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTIN_OFFSET))(t, b, c);
		}

		static ::System::Single QuintIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTIN_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuintInOut(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTINOUT_OFFSET))(t, b, c);
		}

		static ::System::Single QuintInOut_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTINOUT_1_OFFSET))(t, b, c, d);
		}

		static ::System::Single QuintOutIn(::System::Single t, ::System::Single b, ::System::Single c)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUTIN_OFFSET))(t, b, c);
		}

		static ::System::Single QuintOutIn_1(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_DEVTOOLS_DTTWEEN_QUINTOUTIN_1_OFFSET))(t, b, c, d);
		}
	};
}

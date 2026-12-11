#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::UI { class TextEx; }

#define AA0886E822AACD43_A0B7D81807F8A200_OFFSET UNITYSDK_OFFSET(0xA0C1DD0)
#define AA0886E822AACD43_E87D5C0C737A8F94_OFFSET UNITYSDK_OFFSET(0xA0C1F50)
#define AA0886E822AACD43_E8A368A97F391D7D_OFFSET UNITYSDK_OFFSET(0xA0C1EB0)

inline static constexpr unsigned int AA0886E822AACD43_TypeDefinitionIndex = 2648;

class AA0886E822AACD43 : public ::System::Object
{
public:
	static ::System::Void A0B7D81807F8A200(::miHoYo::HYG::UI::TextEx* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::TextEx*))((::PBYTE)hIl2Cpp + AA0886E822AACD43_A0B7D81807F8A200_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::Boolean E8A368A97F391D7D(::miHoYo::HYG::UI::TextEx* A2844BA7B3ADC246)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::UI::TextEx*))((::PBYTE)hIl2Cpp + AA0886E822AACD43_E8A368A97F391D7D_OFFSET))(A2844BA7B3ADC246);
	}

	static ::System::Void E87D5C0C737A8F94(::UnityEngine::GameObject* BC540AF61DCC47B7)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AA0886E822AACD43_E87D5C0C737A8F94_OFFSET))(BC540AF61DCC47B7);
	}
};

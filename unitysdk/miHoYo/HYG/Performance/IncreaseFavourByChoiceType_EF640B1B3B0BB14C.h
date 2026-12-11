#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_EF640B1B3B0BB14C_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xBCC8460)
#define MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_EF640B1B3B0BB14C__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC8450)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int IncreaseFavourByChoiceType_EF640B1B3B0BB14C_TypeDefinitionIndex = 10477;

	class IncreaseFavourByChoiceType_EF640B1B3B0BB14C : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_EF640B1B3B0BB14C__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Int32 F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASEFAVOURBYCHOICETYPE_EF640B1B3B0BB14C_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}

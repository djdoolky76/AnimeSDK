#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FEBUCCI_NUMBERS_MATHF_CLAMP01_OFFSET UNITYSDK_OFFSET(0xD98CCF0)
#define FEBUCCI_NUMBERS_MATHF_CLAMP_OFFSET UNITYSDK_OFFSET(0xD98CD10)
#define FEBUCCI_NUMBERS_MATHF_LERP_OFFSET UNITYSDK_OFFSET(0xD98CD30)

namespace Febucci::Numbers
{
	inline static constexpr unsigned int Mathf_TypeDefinitionIndex = 60076;

	class Mathf : public ::System::Object
	{
	public:
		static ::System::Single Clamp01(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_MATHF_CLAMP01_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Clamp(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_MATHF_CLAMP_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Single Lerp(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_MATHF_LERP_OFFSET))(B04B9FAB8C0083C9, BE5CF0C79E86B7E6, E3528DD04464D710);
		}
	};
}

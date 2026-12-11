#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Match; }

#define MIHOYO_HYG_SOCIALMODULE_B0967CB5ABE9196A_B48A915621FFBD7F_OFFSET UNITYSDK_OFFSET(0xAE9AC70)
#define MIHOYO_HYG_SOCIALMODULE_B0967CB5ABE9196A__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6E340)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_B0967CB5ABE9196A_TypeDefinitionIndex = 5541;

	class SocialModule_B0967CB5ABE9196A : public ::System::Object
	{
	public:
		::System::Boolean A312BD740B62DCCE; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_B0967CB5ABE9196A__CTOR_OFFSET))(this);
		}

		::System::String* B48A915621FFBD7F(::System::Text::RegularExpressions::Match* BE07DDE78696B027)
		{
			return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_B0967CB5ABE9196A_B48A915621FFBD7F_OFFSET))(this, BE07DDE78696B027);
		}
	};
}

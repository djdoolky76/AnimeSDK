#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/UriComponents.h"

namespace System { class String; }

#define SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_1_OFFSET UNITYSDK_OFFSET(0x14AAEA60)
#define SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET UNITYSDK_OFFSET(0x14AAF200)
#define SYSTEM_IRIHELPER_CHECKISRESERVED_OFFSET UNITYSDK_OFFSET(0x14AAE990)
#define SYSTEM_IRIHELPER_ESCAPEUNESCAPEIRI_OFFSET UNITYSDK_OFFSET(0x14AADFE0)

namespace System
{
	inline static constexpr unsigned int IriHelper_TypeDefinitionIndex = 50423;

	class IriHelper : public ::System::Object
	{
	public:
		static ::System::String* EscapeUnescapeIri(::PVOID B9A4EBBF756BCF87, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::System::UriComponents E840D415314A6831)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UriComponents))((::PBYTE)hIl2Cpp + SYSTEM_IRIHELPER_ESCAPEUNESCAPEIRI_OFFSET))(B9A4EBBF756BCF87, BE821AEA28752116, E45CE7A56D9DD493, E840D415314A6831);
		}

		static ::System::Boolean CheckIriUnicodeRange(::System::Char EC554326AC7E2835, ::System::Boolean AA164448B595896B)
		{
			return ((::System::Boolean(*)(::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_OFFSET))(EC554326AC7E2835, AA164448B595896B);
		}

		static ::System::Boolean CheckIriUnicodeRange_1(::System::Char B4327AFA40290C8B, ::System::Char E22F987BBC54041A, ::System::Boolean& EFAB68C3D2AB0789, ::System::Boolean AA164448B595896B)
		{
			return ((::System::Boolean(*)(::System::Char, ::System::Char, ::System::Boolean&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IRIHELPER_CHECKIRIUNICODERANGE_1_OFFSET))(B4327AFA40290C8B, E22F987BBC54041A, EFAB68C3D2AB0789, AA164448B595896B);
		}

		static ::System::Boolean CheckIsReserved(::System::Char FB8C9B6D1B255601, ::System::UriComponents E840D415314A6831)
		{
			return ((::System::Boolean(*)(::System::Char, ::System::UriComponents))((::PBYTE)hIl2Cpp + SYSTEM_IRIHELPER_CHECKISRESERVED_OFFSET))(FB8C9B6D1B255601, E840D415314A6831);
		}
	};
}

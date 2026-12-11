#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_FEDERATEDAUTHENTICATIONCANCELLEDEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD56A560)
#define AMAZON_RUNTIME_FEDERATEDAUTHENTICATIONCANCELLEDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD56A500)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FederatedAuthenticationCancelledException_TypeDefinitionIndex = 40890;

	class FederatedAuthenticationCancelledException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* F07B6055D5A1CF3E, ::System::Exception* EAB67515511748E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAUTHENTICATIONCANCELLEDEXCEPTION__CTOR_OFFSET))(this, F07B6055D5A1CF3E, EAB67515511748E9);
		}

		::System::Void _ctor_1(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FEDERATEDAUTHENTICATIONCANCELLEDEXCEPTION__CTOR_1_OFFSET))(this, F07B6055D5A1CF3E);
		}
	};
}

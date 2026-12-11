#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIGFORWARDER_CREATEFROMNAME_OFFSET UNITYSDK_OFFSET(0x14180B90)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CryptoConfigForwarder_TypeDefinitionIndex = 41888;

	class CryptoConfigForwarder : public ::System::Object
	{
	public:
		static ::System::Object* CreateFromName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIGFORWARDER_CREATEFROMNAME_OFFSET))(E72BDBB74FF9E4A2);
		}
	};
}

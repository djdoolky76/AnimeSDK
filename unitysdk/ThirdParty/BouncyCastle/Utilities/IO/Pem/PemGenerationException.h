#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMGENERATIONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD59C6C0)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMGENERATIONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD59C720)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMGENERATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD59C670)

namespace ThirdParty::BouncyCastle::Utilities::IO::Pem
{
	inline static constexpr unsigned int PemGenerationException_TypeDefinitionIndex = 41057;

	class PemGenerationException : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMGENERATIONEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMGENERATIONEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, E0E1EC7099D70548);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMGENERATIONEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

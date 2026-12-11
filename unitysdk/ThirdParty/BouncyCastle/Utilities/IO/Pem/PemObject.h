#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IList; }

#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GENERATE_OFFSET UNITYSDK_OFFSET(0xD5B3170)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD5B3110)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD5B3120)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD5B3160)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5B3180)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B3130)

namespace ThirdParty::BouncyCastle::Utilities::IO::Pem
{
	inline static constexpr unsigned int PemObject_TypeDefinitionIndex = 41112;

	class PemObject : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* content; // 0x10
		::System::String* type; // 0x18
		::System::Collections::IList* headers; // 0x20

		::System::Void _ctor(::System::String* F001312809ED3B48, ::System::Collections::IList* F08A4B5855D50CFE, ::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::IList*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT__CTOR_OFFSET))(this, F001312809ED3B48, F08A4B5855D50CFE, EE7BAD7D08F5004D);
		}

		::System::Void _ctor_1(::System::String* F001312809ED3B48, ::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT__CTOR_1_OFFSET))(this, F001312809ED3B48, EE7BAD7D08F5004D);
		}

		::Il2CppArray<::System::Byte>* get_Content()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GET_CONTENT_OFFSET))(this);
		}

		::System::Collections::IList* get_Headers()
		{
			return ((::System::Collections::IList*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GET_HEADERS_OFFSET))(this);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GET_TYPE_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemObject* Generate()
		{
			return ((::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMOBJECT_GENERATE_OFFSET))(this);
		}
	};
}

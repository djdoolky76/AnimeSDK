#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class TextReader; }
namespace ThirdParty::BouncyCastle::Utilities::IO::Pem { class PemObject; }

#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER_GET_READER_OFFSET UNITYSDK_OFFSET(0xD5D0C60)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER_LOADOBJECT_OFFSET UNITYSDK_OFFSET(0xD5D0800)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER_READPEMOBJECT_OFFSET UNITYSDK_OFFSET(0xD567EA0)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD567CB0)

namespace ThirdParty::BouncyCastle::Utilities::IO::Pem
{
	inline static constexpr unsigned int PemReader_TypeDefinitionIndex = 41209;

	class PemReader : public ::System::Object
	{
	public:
		// static const ::System::String* BeginString; // 0x0
		// static const ::System::String* EndString; // 0x0
		::System::IO::TextReader* reader; // 0x10

		::System::Void _ctor(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemObject* LoadObject(::System::String* F001312809ED3B48)
		{
			return ((::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER_LOADOBJECT_OFFSET))(this, F001312809ED3B48);
		}

		::System::IO::TextReader* get_Reader()
		{
			return ((::System::IO::TextReader*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER_GET_READER_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemObject* ReadPemObject()
		{
			return ((::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMREADER_READPEMOBJECT_OFFSET))(this);
		}
	};
}

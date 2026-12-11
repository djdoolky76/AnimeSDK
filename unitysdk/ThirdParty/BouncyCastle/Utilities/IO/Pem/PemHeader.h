#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_EQUALS_OFFSET UNITYSDK_OFFSET(0xD655BC0)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GETHASHCODE_1_OFFSET UNITYSDK_OFFSET(0xD655B40)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD655B00)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD655BB0)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD655BA0)
#define THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD655B30)

namespace ThirdParty::BouncyCastle::Utilities::IO::Pem
{
	inline static constexpr unsigned int PemHeader_TypeDefinitionIndex = 41569;

	class PemHeader : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* val; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::String* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, B46EDD121193FFAE);
		}

		::System::Int32 GetHashCode(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GETHASHCODE_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GETHASHCODE_1_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GET_VALUE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_GET_NAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_UTILITIES_IO_PEM_PEMHEADER_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

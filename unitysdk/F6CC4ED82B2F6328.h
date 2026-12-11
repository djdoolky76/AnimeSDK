#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }

#define F6CC4ED82B2F6328_B3773993B0FB200D_OFFSET UNITYSDK_OFFSET(0x8E26810)
#define F6CC4ED82B2F6328_B472402A0FA5B4D6_OFFSET UNITYSDK_OFFSET(0x8E26660)
#define F6CC4ED82B2F6328_B5004A0F88409FCC_OFFSET UNITYSDK_OFFSET(0x8E26570)
#define F6CC4ED82B2F6328_FC53F2E5640FD7A3_OFFSET UNITYSDK_OFFSET(0x8E26470)

inline static constexpr unsigned int F6CC4ED82B2F6328_TypeDefinitionIndex = 21447;

class F6CC4ED82B2F6328 : public ::System::Object
{
public:
	static ::System::Void FC53F2E5640FD7A3(::System::IO::BinaryWriter* FA30CB9475971A48, ::System::String* F26414C46C419C55)
	{
		return ((::System::Void(*)(::System::IO::BinaryWriter*, ::System::String*))((::PBYTE)hIl2Cpp + F6CC4ED82B2F6328_FC53F2E5640FD7A3_OFFSET))(FA30CB9475971A48, F26414C46C419C55);
	}

	static ::System::String* B5004A0F88409FCC(::System::IO::BinaryReader* AE218F7B6DB3A24C)
	{
		return ((::System::String*(*)(::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + F6CC4ED82B2F6328_B5004A0F88409FCC_OFFSET))(AE218F7B6DB3A24C);
	}

	static ::System::Void B472402A0FA5B4D6(::System::IO::BinaryWriter* FA30CB9475971A48, ::System::Int32 FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::System::IO::BinaryWriter*, ::System::Int32))((::PBYTE)hIl2Cpp + F6CC4ED82B2F6328_B472402A0FA5B4D6_OFFSET))(FA30CB9475971A48, FE6160C56CD6FF71);
	}

	static ::System::Int32 B3773993B0FB200D(::System::IO::BinaryReader* AE218F7B6DB3A24C)
	{
		return ((::System::Int32(*)(::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + F6CC4ED82B2F6328_B3773993B0FB200D_OFFSET))(AE218F7B6DB3A24C);
	}
};

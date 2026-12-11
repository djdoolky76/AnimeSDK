#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FB876E7044ADBA4B_A2474C5CA5DA1372_OFFSET UNITYSDK_OFFSET(0x62DB1B0)
#define FB876E7044ADBA4B_E61F90FA4F7C86E0_OFFSET UNITYSDK_OFFSET(0x62DB030)
#define FB876E7044ADBA4B_EC0D449B132FCD97_OFFSET UNITYSDK_OFFSET(0x62DB110)

inline static constexpr unsigned int FB876E7044ADBA4B_TypeDefinitionIndex = 28800;

class FB876E7044ADBA4B : public ::System::Object
{
public:
	static ::System::Int32 E61F90FA4F7C86E0(::System::String* F26414C46C419C55)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + FB876E7044ADBA4B_E61F90FA4F7C86E0_OFFSET))(F26414C46C419C55);
	}

	static ::System::Int32 EC0D449B132FCD97(::System::String* B3BD9BDAFC3032D4)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + FB876E7044ADBA4B_EC0D449B132FCD97_OFFSET))(B3BD9BDAFC3032D4);
	}

	static ::System::Int32 A2474C5CA5DA1372(::System::String* F26414C46C419C55)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + FB876E7044ADBA4B_A2474C5CA5DA1372_OFFSET))(F26414C46C419C55);
	}
};

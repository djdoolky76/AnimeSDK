#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBLNCGDHLED;
class HNPBCOHDFCI;

#define AOLHAHAGCPH_HDMMMGPLKCC_1_OFFSET UNITYSDK_OFFSET(0x151995E0)
#define AOLHAHAGCPH_HDMMMGPLKCC_OFFSET UNITYSDK_OFFSET(0x15199590)

inline static constexpr unsigned int AOLHAHAGCPH_TypeDefinitionIndex = 58732;

class AOLHAHAGCPH : public ::System::Object
{
public:
	static ::System::Boolean HDMMMGPLKCC(::GBLNCGDHLED* NNEHEDLEANG)
	{
		return ((::System::Boolean(*)(::GBLNCGDHLED*))((::PBYTE)hIl2Cpp + AOLHAHAGCPH_HDMMMGPLKCC_OFFSET))(NNEHEDLEANG);
	}

	static ::System::Boolean HDMMMGPLKCC_1(::HNPBCOHDFCI* HEKGCOCPKMD)
	{
		return ((::System::Boolean(*)(::HNPBCOHDFCI*))((::PBYTE)hIl2Cpp + AOLHAHAGCPH_HDMMMGPLKCC_1_OFFSET))(HEKGCOCPKMD);
	}
};

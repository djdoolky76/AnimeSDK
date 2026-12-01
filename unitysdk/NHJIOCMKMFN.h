#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NHJIOCMKMFN_GMPCLJHMDGA_OFFSET UNITYSDK_OFFSET(0x16AF6200)

inline static constexpr unsigned int NHJIOCMKMFN_TypeDefinitionIndex = 54761;

class NHJIOCMKMFN : public ::System::Object
{
public:
	static ::System::Void GMPCLJHMDGA(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NHJIOCMKMFN_GMPCLJHMDGA_OFFSET))(HMHGDJJCJCA);
	}
};

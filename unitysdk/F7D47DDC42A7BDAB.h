#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define F7D47DDC42A7BDAB_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0x7154FC0)
#define F7D47DDC42A7BDAB__CTOR_OFFSET UNITYSDK_OFFSET(0x7154FD0)

inline static constexpr unsigned int F7D47DDC42A7BDAB_TypeDefinitionIndex = 36090;

class F7D47DDC42A7BDAB : public ::System::Attribute
{
public:
	::System::Int32 EB81B8C60EF34B84; // 0x10

	::System::Void _ctor(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F7D47DDC42A7BDAB__CTOR_OFFSET))(this, F91819856C862CCF);
	}

	::System::Int32 E3D5284A24BF5B98()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F7D47DDC42A7BDAB_E3D5284A24BF5B98_OFFSET))(this);
	}
};

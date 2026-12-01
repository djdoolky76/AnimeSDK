#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DLMGBBPIOIM_BCBOFDKOPND__CTOR_OFFSET UNITYSDK_OFFSET(0x13B03D30)

inline static constexpr unsigned int DLMGBBPIOIM_BCBOFDKOPND_TypeDefinitionIndex = 59560;

class DLMGBBPIOIM_BCBOFDKOPND : public ::System::Object
{
public:
	::System::Int32 CLNKAKKJGIA; // 0x10
	::System::Int32 NOIBMFMJHLC; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_BCBOFDKOPND__CTOR_OFFSET))(this);
	}
};

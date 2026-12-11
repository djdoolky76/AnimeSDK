#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AA133D325590E3D4.h"

class E9C24905392310FB;

#define EF15C12C8E60D001_FD55F484C4C91817_OFFSET UNITYSDK_OFFSET(0xAD6E5D0)
#define EF15C12C8E60D001__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6E610)

inline static constexpr unsigned int EF15C12C8E60D001_TypeDefinitionIndex = 5057;

class EF15C12C8E60D001 : public ::AA133D325590E3D4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF15C12C8E60D001__CTOR_OFFSET))(this);
	}

	::E9C24905392310FB* FD55F484C4C91817()
	{
		return ((::E9C24905392310FB*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF15C12C8E60D001_FD55F484C4C91817_OFFSET))(this);
	}
};

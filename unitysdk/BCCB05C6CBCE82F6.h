#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MemoryInitValueBase.h"

#define BCCB05C6CBCE82F6_BCC146DD2A7E4730_OFFSET UNITYSDK_OFFSET(0xAD4C6A0)
#define BCCB05C6CBCE82F6__CTOR_OFFSET UNITYSDK_OFFSET(0xAD4C780)

inline static constexpr unsigned int BCCB05C6CBCE82F6_TypeDefinitionIndex = 5034;

class BCCB05C6CBCE82F6 : public ::miHoYo::HYG::MemoryInitValueBase
{
public:
	::System::Single E195662459BB85EA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCB05C6CBCE82F6__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::MemoryInitValueBase* BCC146DD2A7E4730()
	{
		return ((::miHoYo::HYG::MemoryInitValueBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCB05C6CBCE82F6_BCC146DD2A7E4730_OFFSET))(this);
	}
};

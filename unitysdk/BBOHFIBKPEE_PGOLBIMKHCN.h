#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBOHFIBKPEE;

#define BBOHFIBKPEE_PGOLBIMKHCN_MLECJEJDBEB_OFFSET UNITYSDK_OFFSET(0x181684B0)
#define BBOHFIBKPEE_PGOLBIMKHCN__CTOR_OFFSET UNITYSDK_OFFSET(0x181684A0)

inline static constexpr unsigned int BBOHFIBKPEE_PGOLBIMKHCN_TypeDefinitionIndex = 72760;

class BBOHFIBKPEE_PGOLBIMKHCN : public ::System::Object
{
public:
	::BBOHFIBKPEE* FNBOEMNMCMG; // 0x10
	::System::Int32 NKNMMAJDCBC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_PGOLBIMKHCN__CTOR_OFFSET))(this);
	}

	::System::Void MLECJEJDBEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOHFIBKPEE_PGOLBIMKHCN_MLECJEJDBEB_OFFSET))(this);
	}
};

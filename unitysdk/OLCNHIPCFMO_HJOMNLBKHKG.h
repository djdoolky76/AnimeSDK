#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OLCNHIPCFMO_HJOMNLBKHKG_POHECIEJLCK_OFFSET UNITYSDK_OFFSET(0x143E7670)
#define OLCNHIPCFMO_HJOMNLBKHKG__CTOR_OFFSET UNITYSDK_OFFSET(0x143E7660)

inline static constexpr unsigned int OLCNHIPCFMO_HJOMNLBKHKG_TypeDefinitionIndex = 86181;

class OLCNHIPCFMO_HJOMNLBKHKG : public ::System::Object
{
public:
	::System::Int32 LLOOFEFAFLC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCNHIPCFMO_HJOMNLBKHKG__CTOR_OFFSET))(this);
	}

	::System::Void POHECIEJLCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCNHIPCFMO_HJOMNLBKHKG_POHECIEJLCK_OFFSET))(this);
	}
};

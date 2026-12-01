#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DHCKLHHIHKN_HABHDOKKBDE_AIJHNCNFICC_OFFSET UNITYSDK_OFFSET(0x838120)
#define DHCKLHHIHKN_HABHDOKKBDE_OGFPLLMGOGB_OFFSET UNITYSDK_OFFSET(0x8380C0)
#define DHCKLHHIHKN_HABHDOKKBDE__CTOR_OFFSET UNITYSDK_OFFSET(0x8380B0)

inline static constexpr unsigned int DHCKLHHIHKN_HABHDOKKBDE_TypeDefinitionIndex = 58378;

struct alignas(4) DHCKLHHIHKN_HABHDOKKBDE
{
	::System::UInt32 PPPDDBIBGMO; // 0x10

	::System::Void _ctor(::System::UInt32 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_HABHDOKKBDE__CTOR_OFFSET))(this, JOEMPAKFFNM);
	}

	::System::UInt32 OGFPLLMGOGB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_HABHDOKKBDE_OGFPLLMGOGB_OFFSET))(this);
	}

	::System::Int32 AIJHNCNFICC(::System::Int32 ELNBEDOIIGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DHCKLHHIHKN_HABHDOKKBDE_AIJHNCNFICC_OFFSET))(this, ELNBEDOIIGC);
	}
};

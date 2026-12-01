#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;

#define NGHEILFBPCH_PCBKCKKPHHJ_PNKFJFIGJEG_OFFSET UNITYSDK_OFFSET(0x140DE490)
#define NGHEILFBPCH_PCBKCKKPHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140DE480)

inline static constexpr unsigned int NGHEILFBPCH_PCBKCKKPHHJ_TypeDefinitionIndex = 47777;

class NGHEILFBPCH_PCBKCKKPHHJ : public ::System::Object
{
public:
	::System::Int32 PKLLJJCNPHE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PCBKCKKPHHJ__CTOR_OFFSET))(this);
	}

	::System::Boolean PNKFJFIGJEG(::GBMDGBOCCGA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PCBKCKKPHHJ_PNKFJFIGJEG_OFFSET))(this, PHHDCIKMJBO);
	}
};

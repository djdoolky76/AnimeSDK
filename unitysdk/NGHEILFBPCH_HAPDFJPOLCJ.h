#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGHEILFBPCH_HAPDFJPOLCJ_DGLFDIGOCGE_OFFSET UNITYSDK_OFFSET(0x16AE7FB0)
#define NGHEILFBPCH_HAPDFJPOLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE7FA0)

inline static constexpr unsigned int NGHEILFBPCH_HAPDFJPOLCJ_TypeDefinitionIndex = 47775;

class NGHEILFBPCH_HAPDFJPOLCJ : public ::System::Object
{
public:
	::System::UInt32 OGEIEMNMACK; // 0x10
	::System::Int32 IMMKAAAJBJK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HAPDFJPOLCJ__CTOR_OFFSET))(this);
	}

	::System::Void DGLFDIGOCGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HAPDFJPOLCJ_DGLFDIGOCGE_OFFSET))(this);
	}
};

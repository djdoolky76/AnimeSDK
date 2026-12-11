#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"

#define F6AB93A56E472F4F_F5C1DF9F9B45B686_BC2A2D9EB5F3A919_OFFSET UNITYSDK_OFFSET(0x895D660)
#define F6AB93A56E472F4F_F5C1DF9F9B45B686__CTOR_OFFSET UNITYSDK_OFFSET(0x895C410)

inline static constexpr unsigned int F6AB93A56E472F4F_F5C1DF9F9B45B686_TypeDefinitionIndex = 19887;

class F6AB93A56E472F4F_F5C1DF9F9B45B686 : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BItemCfg B7D933DC12D8CE83; // 0x10
	::miHoYo::HYG::ExcelData::BItemCfg BAC4BE358B326468; // 0x20
	::System::Boolean A3EBCDD0B63F39BF; // 0x30
	::System::Boolean EDD9DE4BA8994F8B; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6AB93A56E472F4F_F5C1DF9F9B45B686__CTOR_OFFSET))(this);
	}

	::System::Int32 BC2A2D9EB5F3A919(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F6AB93A56E472F4F_F5C1DF9F9B45B686_BC2A2D9EB5F3A919_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};

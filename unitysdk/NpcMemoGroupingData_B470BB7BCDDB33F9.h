#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfg.h"

class MemoGroupingNpcFavor;
namespace System { class String; }

#define NPCMEMOGROUPINGDATA_B470BB7BCDDB33F9_A2C6AF1F9A0ADA31_OFFSET UNITYSDK_OFFSET(0xAB68100)
#define NPCMEMOGROUPINGDATA_B470BB7BCDDB33F9_ADA10C708F716304_OFFSET UNITYSDK_OFFSET(0xAB680E0)
#define NPCMEMOGROUPINGDATA_B470BB7BCDDB33F9__CTOR_OFFSET UNITYSDK_OFFSET(0xAB67710)

inline static constexpr unsigned int NpcMemoGroupingData_B470BB7BCDDB33F9_TypeDefinitionIndex = 4291;

class NpcMemoGroupingData_B470BB7BCDDB33F9 : public ::System::Object
{
public:
	::MemoGroupingNpcFavor* ED301ED4BC3F41C1; // 0x10
	::miHoYo::HYG::ExcelData::BNpcCfg B34D0D3696071AA1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA_B470BB7BCDDB33F9__CTOR_OFFSET))(this);
	}

	::System::String* ADA10C708F716304()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA_B470BB7BCDDB33F9_ADA10C708F716304_OFFSET))(this);
	}

	::System::String* A2C6AF1F9A0ADA31()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA_B470BB7BCDDB33F9_A2C6AF1F9A0ADA31_OFFSET))(this);
	}
};

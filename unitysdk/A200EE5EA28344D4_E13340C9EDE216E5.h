#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMapCfg.h"

class A200EE5EA28344D4;
class MemoCategoryDataBase;

#define A200EE5EA28344D4_E13340C9EDE216E5_E0F26B28061D345B_OFFSET UNITYSDK_OFFSET(0xCF9ED10)
#define A200EE5EA28344D4_E13340C9EDE216E5__CTOR_OFFSET UNITYSDK_OFFSET(0xCF98710)

inline static constexpr unsigned int A200EE5EA28344D4_E13340C9EDE216E5_TypeDefinitionIndex = 17020;

class A200EE5EA28344D4_E13340C9EDE216E5 : public ::System::Object
{
public:
	::MemoCategoryDataBase* AC9E1D83240B1D14; // 0x10
	::miHoYo::HYG::ExcelData::BStarMapCfg A4F1C63CCE53B88A; // 0x18
	::MemoCategoryDataBase* E30BF8106DC92D2B; // 0x28
	::miHoYo::HYG::ExcelData::BStarMapCfg EFCFF6F71A7BB42B; // 0x30
	::A200EE5EA28344D4* BC616BB28EA26010; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A200EE5EA28344D4_E13340C9EDE216E5__CTOR_OFFSET))(this);
	}

	::System::Int32 E0F26B28061D345B(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A200EE5EA28344D4_E13340C9EDE216E5_E0F26B28061D345B_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};

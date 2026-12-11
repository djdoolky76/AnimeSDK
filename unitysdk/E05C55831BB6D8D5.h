#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }

#define E05C55831BB6D8D5_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0xB6FD060)
#define E05C55831BB6D8D5_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB6FDAB0)
#define E05C55831BB6D8D5_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB6FDBF0)
#define E05C55831BB6D8D5_EEE9B347D4C12B47_OFFSET UNITYSDK_OFFSET(0xB6FDD20)
#define E05C55831BB6D8D5_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0xB6FDA10)
#define E05C55831BB6D8D5_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xB6FD0D0)
#define E05C55831BB6D8D5__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FDBE0)

inline static constexpr unsigned int E05C55831BB6D8D5_TypeDefinitionIndex = 8481;

class E05C55831BB6D8D5 : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::System::Int32 FC9130527CF3D474; // 0x20
	::System::UInt32 B9D6E12E670C15C6; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5__CTOR_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5_F5F5AACFF8FEAF11_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void EEE9B347D4C12B47()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E05C55831BB6D8D5_EEE9B347D4C12B47_OFFSET))(this);
	}
};

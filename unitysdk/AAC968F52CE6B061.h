#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"

#define AAC968F52CE6B061_A02FB8A2B26C0C10_OFFSET UNITYSDK_OFFSET(0xC6EDE50)
#define AAC968F52CE6B061_B0201A51E338452C_OFFSET UNITYSDK_OFFSET(0xC6EE240)
#define AAC968F52CE6B061_B89717CF2B1080DD_OFFSET UNITYSDK_OFFSET(0xC6EE2E0)
#define AAC968F52CE6B061_B98D961FB9E846BD_OFFSET UNITYSDK_OFFSET(0xC6EE1A0)
#define AAC968F52CE6B061_EA3F677779805AE6_OFFSET UNITYSDK_OFFSET(0xC6EDDA0)

inline static constexpr unsigned int AAC968F52CE6B061_TypeDefinitionIndex = 13884;

class AAC968F52CE6B061 : public ::System::Object
{
public:
	// static const ::System::Int32 AD3BF5D657BA48BC = 0x4; // 0x0
	// static const ::System::Int32 BF365FBD981BC2AF = 0x3; // 0x0
	// static const ::System::Int32 F6EF14E6BA9EDCC7 = 0x0; // 0x0
	// static const ::System::Int32 AB4633FA867B3008 = 0x1; // 0x0
	// static const ::System::Int32 E61968F4141E4926 = 0x2; // 0x0

	static ::miHoYo::HYG::EntityPerformanceQuality EA3F677779805AE6(::System::Boolean A0FA597F8FEF4E52, ::System::Int32 AD58499CE65AB307)
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + AAC968F52CE6B061_EA3F677779805AE6_OFFSET))(A0FA597F8FEF4E52, AD58499CE65AB307);
	}

	static ::System::Boolean A02FB8A2B26C0C10(::miHoYo::HYG::EntityPerformanceQuality FF0DF5025148089D, ::miHoYo::HYG::EntityPerformanceQuality F5993F8221F57402)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::EntityPerformanceQuality, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + AAC968F52CE6B061_A02FB8A2B26C0C10_OFFSET))(FF0DF5025148089D, F5993F8221F57402);
	}

	static ::System::Boolean B89717CF2B1080DD(::miHoYo::HYG::EntityPerformanceQuality FF0DF5025148089D)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + AAC968F52CE6B061_B89717CF2B1080DD_OFFSET))(FF0DF5025148089D);
	}

	static ::System::Int32 B0201A51E338452C(::miHoYo::HYG::EntityPerformanceQuality FF0DF5025148089D)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + AAC968F52CE6B061_B0201A51E338452C_OFFSET))(FF0DF5025148089D);
	}

	static ::System::Boolean B98D961FB9E846BD(::miHoYo::HYG::EntityPerformanceQuality FF0DF5025148089D)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + AAC968F52CE6B061_B98D961FB9E846BD_OFFSET))(FF0DF5025148089D);
	}
};

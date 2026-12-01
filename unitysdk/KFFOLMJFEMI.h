#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/OCKKOKADIKE.h"

#define KFFOLMJFEMI__CTOR_OFFSET UNITYSDK_OFFSET(0x200BD4B0)

inline static constexpr unsigned int KFFOLMJFEMI_TypeDefinitionIndex = 98781;

class KFFOLMJFEMI : public ::LNDMHMPEIBC
{
public:
	::OCKKOKADIKE ABPJOIAFCAM; // 0x20
	::System::Int32 ICDOADAJLFI; // 0x24
	::System::UInt32 GKLLGGAELNG; // 0x28
	::NNOEKNOENGH LHCBBLIBCLL; // 0x2C
	::System::Int32 FKAPCKLFPIP; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFOLMJFEMI__CTOR_OFFSET))(this);
	}
};

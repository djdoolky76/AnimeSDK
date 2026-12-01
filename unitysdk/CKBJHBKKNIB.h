#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACKNINIDHME.h"
#include "unitysdk/System/Object.h"

#define CKBJHBKKNIB_DGNNHEBJLHD_OFFSET UNITYSDK_OFFSET(0x184AD3F0)
#define CKBJHBKKNIB_FGGNFMBGCIG_OFFSET UNITYSDK_OFFSET(0x184AD3A0)
#define CKBJHBKKNIB__CTOR_OFFSET UNITYSDK_OFFSET(0x184AD390)

inline static constexpr unsigned int CKBJHBKKNIB_TypeDefinitionIndex = 71968;

class CKBJHBKKNIB : public ::System::Object
{
public:
	::System::Int32 BCKOOJMNFBF; // 0x10
	::ACKNINIDHME ICKOCLBHNAN; // 0x14
	::ACKNINIDHME PGAPNNIMPMH; // 0x18

	::System::Void _ctor(::System::Int32 BPIGDGPGDKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKBJHBKKNIB__CTOR_OFFSET))(this, BPIGDGPGDKC);
	}

	::System::Void FGGNFMBGCIG(::ACKNINIDHME EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::ACKNINIDHME))((::PBYTE)hIl2Cpp + CKBJHBKKNIB_FGGNFMBGCIG_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void DGNNHEBJLHD(::ACKNINIDHME EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::ACKNINIDHME))((::PBYTE)hIl2Cpp + CKBJHBKKNIB_DGNNHEBJLHD_OFFSET))(this, EDLHIBBHHIK);
	}
};

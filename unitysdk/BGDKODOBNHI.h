#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFBDAGJCGMC.h"
#include "unitysdk/OENJMHOFDIB.h"

namespace System { class String; }

#define BGDKODOBNHI_BEBJHABCJLG_OFFSET UNITYSDK_OFFSET(0x153DA490)
#define BGDKODOBNHI_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x153DA480)
#define BGDKODOBNHI__CTOR_OFFSET UNITYSDK_OFFSET(0x153DA470)

inline static constexpr unsigned int BGDKODOBNHI_TypeDefinitionIndex = 88256;

class BGDKODOBNHI : public ::IFBDAGJCGMC
{
public:
	::System::Int32 _NOPIEMADDMK_k__BackingField; // 0x20

	::System::Void _ctor(::OENJMHOFDIB EDLHIBBHHIK, ::System::String* NEMKIJAJPDC, ::System::Int32 BIIPOGOMLCE)
	{
		return ((::System::Void(*)(::PVOID, ::OENJMHOFDIB, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BGDKODOBNHI__CTOR_OFFSET))(this, EDLHIBBHHIK, NEMKIJAJPDC, BIIPOGOMLCE);
	}

	::System::Int32 DJKOPBLJDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDKODOBNHI_DJKOPBLJDLE_OFFSET))(this);
	}

	::System::Void BEBJHABCJLG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGDKODOBNHI_BEBJHABCJLG_OFFSET))(this, HNKPIJBBEMN);
	}
};

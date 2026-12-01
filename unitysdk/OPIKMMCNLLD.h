#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNCFKBPIBKE.h"
#include "unitysdk/LDHGCBKDAMB.h"

class JHMOBFADGMC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPIKMMCNLLD_EODHGLDIFMK_OFFSET UNITYSDK_OFFSET(0x14A6DDC0)
#define OPIKMMCNLLD_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x14A6DA20)
#define OPIKMMCNLLD_JMGDLAEMGJM_1_OFFSET UNITYSDK_OFFSET(0x14A6DBC0)
#define OPIKMMCNLLD_JMGDLAEMGJM_2_OFFSET UNITYSDK_OFFSET(0x14A6DFA0)
#define OPIKMMCNLLD_JMGDLAEMGJM_OFFSET UNITYSDK_OFFSET(0x14A6DA70)
#define OPIKMMCNLLD_ONSTART_OFFSET UNITYSDK_OFFSET(0x14A6D9E0)
#define OPIKMMCNLLD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A6DA60)

inline static constexpr unsigned int OPIKMMCNLLD_TypeDefinitionIndex = 71732;

class OPIKMMCNLLD : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIKMMCNLLD__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIKMMCNLLD_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIKMMCNLLD_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void JMGDLAEMGJM(::System::Collections::Generic::List_1<::System::UInt32>* NCMEBHECADL, ::JNCFKBPIBKE EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::JNCFKBPIBKE))((::PBYTE)hIl2Cpp + OPIKMMCNLLD_JMGDLAEMGJM_OFFSET))(this, NCMEBHECADL, EDLHIBBHHIK);
	}

	::System::Void EODHGLDIFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIKMMCNLLD_EODHGLDIFMK_OFFSET))(this);
	}

	::System::Void JMGDLAEMGJM_1(::JHMOBFADGMC* OCJPKDGEDCC, ::JNCFKBPIBKE EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::JHMOBFADGMC*, ::JNCFKBPIBKE))((::PBYTE)hIl2Cpp + OPIKMMCNLLD_JMGDLAEMGJM_1_OFFSET))(this, OCJPKDGEDCC, EDLHIBBHHIK);
	}

	::System::Void JMGDLAEMGJM_2(::System::Int32 NPEBDKCKMOI, ::JNCFKBPIBKE EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JNCFKBPIBKE))((::PBYTE)hIl2Cpp + OPIKMMCNLLD_JMGDLAEMGJM_2_OFFSET))(this, NPEBDKCKMOI, EDLHIBBHHIK);
	}
};

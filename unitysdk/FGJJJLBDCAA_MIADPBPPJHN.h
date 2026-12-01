#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGJJJLBDCAA_MIADPBPPJHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1602FAE0)
#define FGJJJLBDCAA_MIADPBPPJHN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1602FBB0)
#define FGJJJLBDCAA_MIADPBPPJHN_ONVISITONE_OFFSET UNITYSDK_OFFSET(0x1602FA80)
#define FGJJJLBDCAA_MIADPBPPJHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1602FBA0)

inline static constexpr unsigned int FGJJJLBDCAA_MIADPBPPJHN_TypeDefinitionIndex = 90665;

class FGJJJLBDCAA_MIADPBPPJHN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>* GCBIKMCOGND; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MIADPBPPJHN__CTOR_OFFSET))(this);
	}

	::System::Void OnVisitOne(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MIADPBPPJHN_ONVISITONE_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MIADPBPPJHN_DISPOSE_OFFSET))(this);
	}

	::FGJJJLBDCAA_MIADPBPPJHN* FMPEKGHEDAM()
	{
		return ((::FGJJJLBDCAA_MIADPBPPJHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_MIADPBPPJHN_FMPEKGHEDAM_OFFSET))(this);
	}
};

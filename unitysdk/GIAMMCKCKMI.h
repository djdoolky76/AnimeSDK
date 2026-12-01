#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/System/Object.h"

#define GIAMMCKCKMI_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x13A0D960)
#define GIAMMCKCKMI_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x13A0DA00)
#define GIAMMCKCKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0DA70)

inline static constexpr unsigned int GIAMMCKCKMI_TypeDefinitionIndex = 64477;

class GIAMMCKCKMI : public ::System::Object
{
public:
	::Foundation::Unreal::FGameplayTagContainer HNFGAHNFFNI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAMMCKCKMI__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAMMCKCKMI_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAMMCKCKMI_IJLDHJNLHLO_OFFSET))(this);
	}
};

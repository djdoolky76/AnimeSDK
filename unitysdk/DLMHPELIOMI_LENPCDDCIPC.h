#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class DLMHPELIOMI_HNPADLBFALC;

#define DLMHPELIOMI_LENPCDDCIPC_MDFAKEPOLLL_OFFSET UNITYSDK_OFFSET(0x17C1BF80)
#define DLMHPELIOMI_LENPCDDCIPC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1BF70)

inline static constexpr unsigned int DLMHPELIOMI_LENPCDDCIPC_TypeDefinitionIndex = 60036;

class DLMHPELIOMI_LENPCDDCIPC : public ::System::Object
{
public:
	::DLMHPELIOMI_HNPADLBFALC* FKJKLFMLNDC; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_LENPCDDCIPC__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask MDFAKEPOLLL()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_LENPCDDCIPC_MDFAKEPOLLL_OFFSET))(this);
	}
};

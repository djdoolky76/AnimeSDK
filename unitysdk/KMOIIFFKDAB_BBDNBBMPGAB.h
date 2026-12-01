#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/ValueType.h"

#define KMOIIFFKDAB_BBDNBBMPGAB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x8723A0)

inline static constexpr unsigned int KMOIIFFKDAB_BBDNBBMPGAB_TypeDefinitionIndex = 50695;

struct alignas(4) KMOIIFFKDAB_BBDNBBMPGAB
{
	::Foundation::AssetRequestHandle KFEMEKAGAIN; // 0x10
	::Foundation::AssetPath BEHBHMLCLPC; // 0x30

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_BBDNBBMPGAB_PFNHGPFCJCD_OFFSET))(this);
	}
};

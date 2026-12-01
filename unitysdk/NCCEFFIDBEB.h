#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAANLCNPCFI.h"
#include "unitysdk/System/ValueType.h"

class OHABDGMGNPF;
namespace System { class String; }

#define NCCEFFIDBEB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x763B60)
#define NCCEFFIDBEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x763B50)

inline static constexpr unsigned int NCCEFFIDBEB_TypeDefinitionIndex = 48333;

struct alignas(8) NCCEFFIDBEB
{
	::OHABDGMGNPF* EKHECHIENDC; // 0x10
	::IAANLCNPCFI HNLPFPLAHIB; // 0x18

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCEFFIDBEB_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCEFFIDBEB_BAFJFFOCDAC_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define IOAOMBAAJIN_INFEPNBAMGH_NIGKPFKJFNG_OFFSET UNITYSDK_OFFSET(0x1484CF10)
#define IOAOMBAAJIN_INFEPNBAMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1484CF00)

inline static constexpr unsigned int IOAOMBAAJIN_INFEPNBAMGH_TypeDefinitionIndex = 78476;

class IOAOMBAAJIN_INFEPNBAMGH : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* IANKHDKKOIL; // 0x10
	::System::Int32 JIFEECJKIOE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_INFEPNBAMGH__CTOR_OFFSET))(this);
	}

	::System::Void NIGKPFKJFNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_INFEPNBAMGH_NIGKPFKJFNG_OFFSET))(this);
	}
};

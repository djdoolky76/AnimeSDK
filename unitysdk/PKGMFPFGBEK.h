#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCHOJOCGOFG.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

#define PKGMFPFGBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x42B190)

inline static constexpr unsigned int PKGMFPFGBEK_TypeDefinitionIndex = 41233;

struct alignas(4) PKGMFPFGBEK
{
	::Foundation::ViewObject::ViewObjectHandle HBCHGEGBOCC; // 0x10
	::BCHOJOCGOFG LEOIHNKBCNL; // 0x20

	::System::Void _ctor(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::BCHOJOCGOFG MALJJFMPEEF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::BCHOJOCGOFG))((::PBYTE)hIl2Cpp + PKGMFPFGBEK__CTOR_OFFSET))(this, IBDBFADMNFJ, MALJJFMPEEF);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIBEMCBFBGC.h"
#include "unitysdk/System/Object.h"

#define NGHEILFBPCH_PDJNFOAKGND_BFMFJAHCIDH_OFFSET UNITYSDK_OFFSET(0x161AEF60)
#define NGHEILFBPCH_PDJNFOAKGND__CTOR_OFFSET UNITYSDK_OFFSET(0x161AEF50)

inline static constexpr unsigned int NGHEILFBPCH_PDJNFOAKGND_TypeDefinitionIndex = 47796;

class NGHEILFBPCH_PDJNFOAKGND : public ::System::Object
{
public:
	::DIBEMCBFBGC CHFJADJHBKJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PDJNFOAKGND__CTOR_OFFSET))(this);
	}

	::System::Void BFMFJAHCIDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PDJNFOAKGND_BFMFJAHCIDH_OFFSET))(this);
	}
};

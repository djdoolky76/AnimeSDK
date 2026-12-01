#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KDIAHLHFAPK_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1C99AC30)
#define KDIAHLHFAPK_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x1C99AC80)
#define KDIAHLHFAPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99ACF0)

inline static constexpr unsigned int KDIAHLHFAPK_TypeDefinitionIndex = 96422;

class KDIAHLHFAPK : public ::System::Object
{
public:
	::System::UInt64 HCFMCNLIJKN; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18
	::System::Int32 EOHPAONJLMB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHLHFAPK__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHLHFAPK_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHLHFAPK_IJLDHJNLHLO_OFFSET))(this);
	}
};

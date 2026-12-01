#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define IJMECFGBBJH_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14BE4200)
#define IJMECFGBBJH__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE4580)

inline static constexpr unsigned int IJMECFGBBJH_TypeDefinitionIndex = 95995;

class IJMECFGBBJH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMECFGBBJH__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + IJMECFGBBJH_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};

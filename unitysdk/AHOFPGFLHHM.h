#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define AHOFPGFLHHM_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13A85A80)
#define AHOFPGFLHHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A85B20)

inline static constexpr unsigned int AHOFPGFLHHM_TypeDefinitionIndex = 68485;

class AHOFPGFLHHM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOFPGFLHHM__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + AHOFPGFLHHM_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};

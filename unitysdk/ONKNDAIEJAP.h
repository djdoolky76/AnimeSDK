#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NIEEDDDECJE;

#define ONKNDAIEJAP_ELLIPADNEOO_OFFSET UNITYSDK_OFFSET(0x143F0F40)
#define ONKNDAIEJAP_JJPGKEOAGFJ_OFFSET UNITYSDK_OFFSET(0x143F0F00)
#define ONKNDAIEJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x143F0F80)

inline static constexpr unsigned int ONKNDAIEJAP_TypeDefinitionIndex = 68319;

class ONKNDAIEJAP : public ::System::Object
{
public:
	::NIEEDDDECJE* FJMKJNLDGLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKNDAIEJAP__CTOR_OFFSET))(this);
	}

	::System::Void JJPGKEOAGFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKNDAIEJAP_JJPGKEOAGFJ_OFFSET))(this);
	}

	::System::Void ELLIPADNEOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKNDAIEJAP_ELLIPADNEOO_OFFSET))(this);
	}
};

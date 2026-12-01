#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIENNLKFFIK;
class EIENNLKFFIK_CCPFBGKLONF;

#define EIENNLKFFIK_LBJCMFFHCPH_EOFDLPELCJO_OFFSET UNITYSDK_OFFSET(0x1BAC9B30)
#define EIENNLKFFIK_LBJCMFFHCPH_JNBPBENHLPG_OFFSET UNITYSDK_OFFSET(0x1BAC9AF0)
#define EIENNLKFFIK_LBJCMFFHCPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC9AE0)

inline static constexpr unsigned int EIENNLKFFIK_LBJCMFFHCPH_TypeDefinitionIndex = 78684;

class EIENNLKFFIK_LBJCMFFHCPH : public ::System::Object
{
public:
	::EIENNLKFFIK* FNBOEMNMCMG; // 0x10
	::EIENNLKFFIK_CCPFBGKLONF* FIBIGKCJBGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_LBJCMFFHCPH__CTOR_OFFSET))(this);
	}

	::System::Void JNBPBENHLPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_LBJCMFFHCPH_JNBPBENHLPG_OFFSET))(this);
	}

	::System::Void EOFDLPELCJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_LBJCMFFHCPH_EOFDLPELCJO_OFFSET))(this);
	}
};

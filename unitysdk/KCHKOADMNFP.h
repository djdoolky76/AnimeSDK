#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

class EEABFIGLOBJ;
class PEIJBEJLEHE;

#define KCHKOADMNFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F2712A0)

inline static constexpr unsigned int KCHKOADMNFP_TypeDefinitionIndex = 97785;

class KCHKOADMNFP : public ::MPMMLPLOOAO
{
public:
	::EEABFIGLOBJ* MEDNMINCIKF; // 0x10
	::PEIJBEJLEHE* IEHLDEKDBDB; // 0x18
	::System::UInt32 HJCGMCBJIIM; // 0x20
	::System::Int32 LOGLKAEPNIM; // 0x24
	::NNOEKNOENGH FAMHCMKDHNF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHKOADMNFP__CTOR_OFFSET))(this);
	}
};

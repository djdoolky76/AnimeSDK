#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"
#include "unitysdk/NNOEKNOENGH.h"

class EEABFIGLOBJ;
class PEIJBEJLEHE;

#define DPEPJEMBBLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81B0F0)

inline static constexpr unsigned int DPEPJEMBBLH_TypeDefinitionIndex = 97495;

class DPEPJEMBBLH : public ::MPMMLPLOOAO
{
public:
	::PEIJBEJLEHE* IEHLDEKDBDB; // 0x10
	::EEABFIGLOBJ* MEDNMINCIKF; // 0x18
	::System::Int32 PKCDJLECKEN; // 0x20
	::System::Int32 LNCKLPGKDDD; // 0x24
	::System::UInt32 HJCGMCBJIIM; // 0x28
	::System::Int32 LOGLKAEPNIM; // 0x2C
	::System::Boolean LHBMIAOOLPL; // 0x30
	::System::Byte _padding0[0x3];
	::NNOEKNOENGH FAMHCMKDHNF; // 0x34
	::System::UInt32 KNHCKLPPDGE; // 0x3C
	::System::UInt32 FGAGPHLBLPM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEPJEMBBLH__CTOR_OFFSET))(this);
	}
};

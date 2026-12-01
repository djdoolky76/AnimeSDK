#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHLCPIMJBHJ;
class JKLDFPGBBMI;
class KDMOBLCANOJ;

#define BHLCPIMJBHJ_OILHACIAEJL_ECNFCJPKNHK_OFFSET UNITYSDK_OFFSET(0x13ABF4D0)
#define BHLCPIMJBHJ_OILHACIAEJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABF4C0)

inline static constexpr unsigned int BHLCPIMJBHJ_OILHACIAEJL_TypeDefinitionIndex = 68526;

class BHLCPIMJBHJ_OILHACIAEJL : public ::System::Object
{
public:
	::BHLCPIMJBHJ* FNBOEMNMCMG; // 0x10
	::JKLDFPGBBMI* PHHDCIKMJBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_OILHACIAEJL__CTOR_OFFSET))(this);
	}

	::System::Void ECNFCJPKNHK(::KDMOBLCANOJ* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::KDMOBLCANOJ*))((::PBYTE)hIl2Cpp + BHLCPIMJBHJ_OILHACIAEJL_ECNFCJPKNHK_OFFSET))(this, KGJJFADDCOI);
	}
};

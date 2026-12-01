#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class CNCOIGLACEJ;
class FAGPEIKEJLH;
class KICPCPAFOBP;

#define EDMBBIKABLL_CJLCJEPJKEC_OFFSET UNITYSDK_OFFSET(0x12F0C0D0)
#define EDMBBIKABLL_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x12F0BE20)
#define EDMBBIKABLL_OMMBKEAMIGE_OFFSET UNITYSDK_OFFSET(0x12F0BF20)
#define EDMBBIKABLL_ONSTART_OFFSET UNITYSDK_OFFSET(0x12F0BD10)
#define EDMBBIKABLL__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0BF10)

inline static constexpr unsigned int EDMBBIKABLL_TypeDefinitionIndex = 63201;

class EDMBBIKABLL : public ::LDHGCBKDAMB
{
public:
	::CNCOIGLACEJ* BBLNKEALGMF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMBBIKABLL__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMBBIKABLL_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMBBIKABLL_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OMMBKEAMIGE(::KICPCPAFOBP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::KICPCPAFOBP*))((::PBYTE)hIl2Cpp + EDMBBIKABLL_OMMBKEAMIGE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CJLCJEPJKEC(::FAGPEIKEJLH* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FAGPEIKEJLH*))((::PBYTE)hIl2Cpp + EDMBBIKABLL_CJLCJEPJKEC_OFFSET))(this, HCKFGMGHFLF);
	}
};

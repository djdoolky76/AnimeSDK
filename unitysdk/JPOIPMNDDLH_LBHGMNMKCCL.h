#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPOIPMNDDLH;

#define JPOIPMNDDLH_LBHGMNMKCCL_DDPKOCGJIOO_OFFSET UNITYSDK_OFFSET(0x15834A10)
#define JPOIPMNDDLH_LBHGMNMKCCL_KGFOBIDOLMJ_OFFSET UNITYSDK_OFFSET(0x15834790)
#define JPOIPMNDDLH_LBHGMNMKCCL__CTOR_OFFSET UNITYSDK_OFFSET(0x15834780)

inline static constexpr unsigned int JPOIPMNDDLH_LBHGMNMKCCL_TypeDefinitionIndex = 46869;

class JPOIPMNDDLH_LBHGMNMKCCL : public ::System::Object
{
public:
	::JPOIPMNDDLH* FNBOEMNMCMG; // 0x10
	::System::Single GJCIELDCCAD; // 0x18
	::System::Int32 NHKFCDBKIOP; // 0x1C
	::System::Single KPCNGFHHAOE; // 0x20
	::System::Int32 BLGEKFNHHML; // 0x24
	::System::Single KIPJMJOJKLN; // 0x28
	::System::Int32 HFPOOIANHJO; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_LBHGMNMKCCL__CTOR_OFFSET))(this);
	}

	::System::Void KGFOBIDOLMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_LBHGMNMKCCL_KGFOBIDOLMJ_OFFSET))(this);
	}

	::System::Void DDPKOCGJIOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIPMNDDLH_LBHGMNMKCCL_DDPKOCGJIOO_OFFSET))(this);
	}
};

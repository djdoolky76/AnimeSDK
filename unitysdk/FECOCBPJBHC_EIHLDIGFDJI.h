#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FECOCBPJBHC_EIHLDIGFDJI_CAOCHAOCKFJ_OFFSET UNITYSDK_OFFSET(0x17748A30)
#define FECOCBPJBHC_EIHLDIGFDJI_FHIOALOHHAN_OFFSET UNITYSDK_OFFSET(0x177487D0)
#define FECOCBPJBHC_EIHLDIGFDJI__CTOR_OFFSET UNITYSDK_OFFSET(0x177487C0)

inline static constexpr unsigned int FECOCBPJBHC_EIHLDIGFDJI_TypeDefinitionIndex = 57252;

class FECOCBPJBHC_EIHLDIGFDJI : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::System::UInt64 HHOMBNMIGKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECOCBPJBHC_EIHLDIGFDJI__CTOR_OFFSET))(this);
	}

	::System::Void FHIOALOHHAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECOCBPJBHC_EIHLDIGFDJI_FHIOALOHHAN_OFFSET))(this);
	}

	::System::Void CAOCHAOCKFJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FECOCBPJBHC_EIHLDIGFDJI_CAOCHAOCKFJ_OFFSET))(this, KGJJFADDCOI);
	}
};

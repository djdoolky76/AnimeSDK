#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OGPHANFDLPM;
namespace System { class Action; }

#define OGPHANFDLPM_KBDACEGHPAO_LEALHMFPCBE_OFFSET UNITYSDK_OFFSET(0x143DC7B0)
#define OGPHANFDLPM_KBDACEGHPAO_OJJHEJGLOIK_OFFSET UNITYSDK_OFFSET(0x143DC860)
#define OGPHANFDLPM_KBDACEGHPAO__CTOR_OFFSET UNITYSDK_OFFSET(0x143DC7A0)

inline static constexpr unsigned int OGPHANFDLPM_KBDACEGHPAO_TypeDefinitionIndex = 76567;

class OGPHANFDLPM_KBDACEGHPAO : public ::System::Object
{
public:
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_KBDACEGHPAO__CTOR_OFFSET))(this);
	}

	::System::Void LEALHMFPCBE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_KBDACEGHPAO_LEALHMFPCBE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void OJJHEJGLOIK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_KBDACEGHPAO_OJJHEJGLOIK_OFFSET))(this, BCEPDKEODDN);
	}
};

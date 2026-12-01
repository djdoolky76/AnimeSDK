#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_OOJPBAHCDCN_KBNPJCLBEKP_OFFSET UNITYSDK_OFFSET(0x18C20A00)
#define HKLGMDKJBJG_OOJPBAHCDCN_LBKDPKEABJJ_OFFSET UNITYSDK_OFFSET(0x18C20A10)
#define HKLGMDKJBJG_OOJPBAHCDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C209F0)

inline static constexpr unsigned int HKLGMDKJBJG_OOJPBAHCDCN_TypeDefinitionIndex = 90816;

class HKLGMDKJBJG_OOJPBAHCDCN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OOJPBAHCDCN__CTOR_OFFSET))(this);
	}

	::System::Void KBNPJCLBEKP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OOJPBAHCDCN_KBNPJCLBEKP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LBKDPKEABJJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OOJPBAHCDCN_LBKDPKEABJJ_OFFSET))(this, OOFOCBNMLHG);
	}
};

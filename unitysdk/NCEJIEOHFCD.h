#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NCEJIEOHFCD_AKOFKHEANMM_OFFSET UNITYSDK_OFFSET(0x10D72090)
#define NCEJIEOHFCD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x672360)
#define NCEJIEOHFCD_CLFMDHHEDOC_OFFSET UNITYSDK_OFFSET(0x398B50)
#define NCEJIEOHFCD_EMOJJAKAGOK_OFFSET UNITYSDK_OFFSET(0x398D50)
#define NCEJIEOHFCD_GGPBNFECDJK_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCEJIEOHFCD_GMCIGGNKHAH_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define NCEJIEOHFCD_IJPGDKLBMDH_OFFSET UNITYSDK_OFFSET(0x6723E0)
#define NCEJIEOHFCD_JIHPHMBPNKK_OFFSET UNITYSDK_OFFSET(0x10D72000)
#define NCEJIEOHFCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x672350)

inline static constexpr unsigned int NCEJIEOHFCD_TypeDefinitionIndex = 70446;

struct alignas(8) NCEJIEOHFCD
{
	::System::Boolean _KJMNMLLAOMO_k__BackingField; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* _CMNDJKLCJNI_k__BackingField; // 0x18

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_TOSTRING_OFFSET))(this);
	}

	::System::Boolean EMOJJAKAGOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_EMOJJAKAGOK_OFFSET))(this);
	}

	/*
	static ::NCEJIEOHFCD JIHPHMBPNKK()
	{
		return ((::NCEJIEOHFCD(*)())((::PBYTE)hIl2Cpp + NCEJIEOHFCD_JIHPHMBPNKK_OFFSET))();
	}
	*/

	::System::Void CLFMDHHEDOC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_CLFMDHHEDOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GGPBNFECDJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_GGPBNFECDJK_OFFSET))(this);
	}

	/*
	static ::NCEJIEOHFCD AKOFKHEANMM()
	{
		return ((::NCEJIEOHFCD(*)())((::PBYTE)hIl2Cpp + NCEJIEOHFCD_AKOFKHEANMM_OFFSET))();
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void GMCIGGNKHAH(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_GMCIGGNKHAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IJPGDKLBMDH(::System::String* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCEJIEOHFCD_IJPGDKLBMDH_OFFSET))(this, FCHGCOHPANN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DIBEMCBFBGC_AAJGPFELEHP_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define DIBEMCBFBGC_CONLKBKKMGD_OFFSET UNITYSDK_OFFSET(0x38C830)
#define DIBEMCBFBGC_FFGFIKPAKON_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIBEMCBFBGC_IMOMMGMBNOM_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define DIBEMCBFBGC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1043EAA0)
#define DIBEMCBFBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int DIBEMCBFBGC_TypeDefinitionIndex = 93081;

struct alignas(8) DIBEMCBFBGC
{
	static ::DIBEMCBFBGC* StaticGet_HCEHGMLFIBD()
	{
		return (::DIBEMCBFBGC*)Il2CppClass::FromTypeDefinitionIndex(DIBEMCBFBGC_TypeDefinitionIndex)->GetStaticField(0x4A6D0);
	}
	::System::Int32 _JIEJIJGKNHP_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* _DKGBKKOEDLI_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 GJBACGIIKKD, ::System::String* ICKEONBKACA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + DIBEMCBFBGC__CTOR_OFFSET))(this, GJBACGIIKKD, ICKEONBKACA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIBEMCBFBGC__CCTOR_OFFSET))();
	}

	::System::Int32 IMOMMGMBNOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBEMCBFBGC_IMOMMGMBNOM_OFFSET))(this);
	}

	::System::Void AAJGPFELEHP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DIBEMCBFBGC_AAJGPFELEHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CONLKBKKMGD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DIBEMCBFBGC_CONLKBKKMGD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FFGFIKPAKON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBEMCBFBGC_FFGFIKPAKON_OFFSET))(this);
	}
};

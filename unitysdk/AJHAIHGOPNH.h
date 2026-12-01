#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CAJPOMFEFDH;
namespace System { class String; }

#define AJHAIHGOPNH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x776250)
#define AJHAIHGOPNH_OBGIGDHBANI_OFFSET UNITYSDK_OFFSET(0x591A10)
#define AJHAIHGOPNH_OCJIIKMLBFK_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define AJHAIHGOPNH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x776240)

inline static constexpr unsigned int AJHAIHGOPNH_TypeDefinitionIndex = 44111;

struct alignas(8) AJHAIHGOPNH
{
	::System::Int32 FNBDDGINFIM; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* CEJDBPLDPBK; // 0x18
	::CAJPOMFEFDH* _DADHMNNOHHJ_k__BackingField; // 0x20

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHAIHGOPNH_TOSTRING_OFFSET))(this);
	}

	::CAJPOMFEFDH* OCJIIKMLBFK()
	{
		return ((::CAJPOMFEFDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHAIHGOPNH_OCJIIKMLBFK_OFFSET))(this);
	}

	::System::Void OBGIGDHBANI(::CAJPOMFEFDH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AJHAIHGOPNH_OBGIGDHBANI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJHAIHGOPNH_BAFJFFOCDAC_OFFSET))(this);
	}
};

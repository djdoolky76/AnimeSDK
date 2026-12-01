#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBNBPEJOMNK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define EANNBELEHBF_ADHCGPBOODK_OFFSET UNITYSDK_OFFSET(0x755FA0)
#define EANNBELEHBF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x755F10)
#define EANNBELEHBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x755D60)
#define EANNBELEHBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EFE190)
#define EANNBELEHBF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x755E10)
#define EANNBELEHBF__CTOR_2_OFFSET UNITYSDK_OFFSET(0x755E40)
#define EANNBELEHBF__CTOR_3_OFFSET UNITYSDK_OFFSET(0x755E70)
#define EANNBELEHBF__CTOR_4_OFFSET UNITYSDK_OFFSET(0x755EA0)
#define EANNBELEHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x755DE0)

inline static constexpr unsigned int EANNBELEHBF_TypeDefinitionIndex = 87750;

struct alignas(8) EANNBELEHBF
{
	static ::EANNBELEHBF* StaticGet_LAPNOKGJOMM()
	{
		return (::EANNBELEHBF*)Il2CppClass::FromTypeDefinitionIndex(EANNBELEHBF_TypeDefinitionIndex)->GetStaticField(0x33EE0);
	}
	static ::EANNBELEHBF* StaticGet_GKLMIPHKPCN()
	{
		return (::EANNBELEHBF*)Il2CppClass::FromTypeDefinitionIndex(EANNBELEHBF_TypeDefinitionIndex)->GetStaticField(0x33F10);
	}
	static ::EANNBELEHBF* StaticGet_FIFNALGCBOK()
	{
		return (::EANNBELEHBF*)Il2CppClass::FromTypeDefinitionIndex(EANNBELEHBF_TypeDefinitionIndex)->GetStaticField(0x33F40);
	}
	static ::EANNBELEHBF* StaticGet_BHFLFPHAAND()
	{
		return (::EANNBELEHBF*)Il2CppClass::FromTypeDefinitionIndex(EANNBELEHBF_TypeDefinitionIndex)->GetStaticField(0x33F70);
	}
	static ::EANNBELEHBF* StaticGet_HCEHGMLFIBD()
	{
		return (::EANNBELEHBF*)Il2CppClass::FromTypeDefinitionIndex(EANNBELEHBF_TypeDefinitionIndex)->GetStaticField(0x33FA0);
	}
	::IBNBPEJOMNK EDLHIBBHHIK; // 0x10
	::System::Byte _padding0[0x4];
	::System::Double PAHNKABHOMN; // 0x18
	::System::Boolean AGMFMDAOIGE; // 0x20
	::System::Boolean ALDLEJEDABL; // 0x21
	::System::Byte _padding1[0x6];
	::System::Double GPNIOPNIAPH; // 0x28
	::System::Double PMAHOMJENAE; // 0x30
	::System::String* CGDIILCKIDK; // 0x38

	::System::Void _ctor(::IBNBPEJOMNK EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::IBNBPEJOMNK))((::PBYTE)hIl2Cpp + EANNBELEHBF__CTOR_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void _ctor_1(::System::String* HAIAOMKCBMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EANNBELEHBF__CTOR_1_OFFSET))(this, HAIAOMKCBMI);
	}

	::System::Void _ctor_2(::System::Int32 LCBDMJGJDCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EANNBELEHBF__CTOR_2_OFFSET))(this, LCBDMJGJDCG);
	}

	::System::Void _ctor_3(::System::Double LCHGJOJDFJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + EANNBELEHBF__CTOR_3_OFFSET))(this, LCHGJOJDFJI);
	}

	::System::Void _ctor_4(::System::Boolean AGMFMDAOIGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EANNBELEHBF__CTOR_4_OFFSET))(this, AGMFMDAOIGE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EANNBELEHBF__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EANNBELEHBF_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EANNBELEHBF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::String* ADHCGPBOODK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EANNBELEHBF_ADHCGPBOODK_OFFSET))(this);
	}
};

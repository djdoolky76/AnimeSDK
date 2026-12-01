#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define CHBFELLEJKD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x77BC30)
#define CHBFELLEJKD_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x13946910)
#define CHBFELLEJKD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x77BA20)
#define CHBFELLEJKD_EQUALS_OFFSET UNITYSDK_OFFSET(0x77BA10)
#define CHBFELLEJKD_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13946B00)
#define CHBFELLEJKD_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x139469C0)
#define CHBFELLEJKD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x77BAA0)
#define CHBFELLEJKD_IBJNECLMBEA_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define CHBFELLEJKD_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x77BB70)
#define CHBFELLEJKD_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x77BBD0)
#define CHBFELLEJKD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x77B9C0)
#define CHBFELLEJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x77B9A0)

inline static constexpr unsigned int CHBFELLEJKD_TypeDefinitionIndex = 42704;

struct alignas(8) CHBFELLEJKD
{
	::System::String* _FAEFHMLKJPK_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHBFELLEJKD__CTOR_OFFSET))(this, BCEPDKEODDN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFELLEJKD_TOSTRING_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHBFELLEJKD_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::CHBFELLEJKD AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CHBFELLEJKD))((::PBYTE)hIl2Cpp + CHBFELLEJKD_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFELLEJKD_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHBFELLEJKD_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::CHBFELLEJKD BGMKLALLGEO(::System::String* FFGJHCKLDFF)
	{
		return ((::CHBFELLEJKD(*)(::System::String*))((::PBYTE)hIl2Cpp + CHBFELLEJKD_BGMKLALLGEO_OFFSET))(FFGJHCKLDFF);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFELLEJKD_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::CHBFELLEJKD GOGJODBCPHH, ::CHBFELLEJKD LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::CHBFELLEJKD, ::CHBFELLEJKD))((::PBYTE)hIl2Cpp + CHBFELLEJKD_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::String* IBJNECLMBEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFELLEJKD_IBJNECLMBEA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFELLEJKD_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::CHBFELLEJKD GOGJODBCPHH, ::CHBFELLEJKD LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::CHBFELLEJKD, ::CHBFELLEJKD))((::PBYTE)hIl2Cpp + CHBFELLEJKD_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

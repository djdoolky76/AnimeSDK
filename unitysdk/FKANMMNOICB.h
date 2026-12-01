#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define FKANMMNOICB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x82B250)
#define FKANMMNOICB_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B1F0)
#define FKANMMNOICB_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1776B6F0)
#define FKANMMNOICB_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1776B7E0)
#define FKANMMNOICB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82B260)
#define FKANMMNOICB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x82B3C0)
#define FKANMMNOICB_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x82B310)
#define FKANMMNOICB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x82B360)
#define FKANMMNOICB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1776B630)
#define FKANMMNOICB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int FKANMMNOICB_TypeDefinitionIndex = 93195;

struct alignas(4) FKANMMNOICB
{
	static ::FKANMMNOICB* StaticGet_LAPNOKGJOMM()
	{
		return (::FKANMMNOICB*)Il2CppClass::FromTypeDefinitionIndex(FKANMMNOICB_TypeDefinitionIndex)->GetStaticField(0xB160);
	}
	::System::Int32 JGEPCIMLLKM; // 0x10
	::System::Int32 EJJIHOMJPGC; // 0x14

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA, ::System::Int32 LKPLLCPOEFH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FKANMMNOICB__CTOR_OFFSET))(this, BIOCAHKFBAA, LKPLLCPOEFH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKANMMNOICB__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::FKANMMNOICB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB))((::PBYTE)hIl2Cpp + FKANMMNOICB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKANMMNOICB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKANMMNOICB_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKANMMNOICB_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKANMMNOICB_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::FKANMMNOICB BIEMAHMEEOM, ::FKANMMNOICB KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::FKANMMNOICB, ::FKANMMNOICB))((::PBYTE)hIl2Cpp + FKANMMNOICB_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKANMMNOICB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::FKANMMNOICB BIEMAHMEEOM, ::FKANMMNOICB KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::FKANMMNOICB, ::FKANMMNOICB))((::PBYTE)hIl2Cpp + FKANMMNOICB_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};

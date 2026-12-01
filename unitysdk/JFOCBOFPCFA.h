#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCBMBNPFLAE.h"
#include "unitysdk/System/ValueType.h"

#define JFOCBOFPCFA_EQUALS_OFFSET UNITYSDK_OFFSET(0x88E9F0)
#define JFOCBOFPCFA_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1C914880)
#define JFOCBOFPCFA_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1C914970)
#define JFOCBOFPCFA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88EA90)
#define JFOCBOFPCFA_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x88EAF0)
#define JFOCBOFPCFA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x88EB40)
#define JFOCBOFPCFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C914860)
#define JFOCBOFPCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x3F1280)

inline static constexpr unsigned int JFOCBOFPCFA_TypeDefinitionIndex = 44275;

struct alignas(4) JFOCBOFPCFA
{
	static ::JFOCBOFPCFA* StaticGet_LAPNOKGJOMM()
	{
		return (::JFOCBOFPCFA*)Il2CppClass::FromTypeDefinitionIndex(JFOCBOFPCFA_TypeDefinitionIndex)->GetStaticField(0x113A0);
	}
	::System::Int32 JGEPCIMLLKM; // 0x10
	::System::Int32 EJJIHOMJPGC; // 0x14
	::JCBMBNPFLAE HHGHDHGAFJH; // 0x18

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA, ::System::Int32 LKPLLCPOEFH, ::JCBMBNPFLAE EMKGJKLOEBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::JCBMBNPFLAE))((::PBYTE)hIl2Cpp + JFOCBOFPCFA__CTOR_OFFSET))(this, BIOCAHKFBAA, LKPLLCPOEFH, EMKGJKLOEBG);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFOCBOFPCFA__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::JFOCBOFPCFA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + JFOCBOFPCFA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOCBOFPCFA_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::JFOCBOFPCFA BIEMAHMEEOM, ::JFOCBOFPCFA KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::JFOCBOFPCFA, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + JFOCBOFPCFA_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::JFOCBOFPCFA BIEMAHMEEOM, ::JFOCBOFPCFA KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::JFOCBOFPCFA, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + JFOCBOFPCFA_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOCBOFPCFA_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFOCBOFPCFA_KFOEDOONLKE_OFFSET))(this);
	}
};

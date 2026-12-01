#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCPMEOGAANK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define AJMMPCKCNID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8945C0)
#define AJMMPCKCNID_EQUALS_OFFSET UNITYSDK_OFFSET(0x894570)
#define AJMMPCKCNID_FAHFBEFMGMD_OFFSET UNITYSDK_OFFSET(0x894680)
#define AJMMPCKCNID_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1CE87B00)
#define AJMMPCKCNID_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1CE879D0)
#define AJMMPCKCNID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8945D0)
#define AJMMPCKCNID_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8946D0)
#define AJMMPCKCNID_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x894620)
#define AJMMPCKCNID__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE87930)
#define AJMMPCKCNID__CTOR_OFFSET UNITYSDK_OFFSET(0x894500)

inline static constexpr unsigned int AJMMPCKCNID_TypeDefinitionIndex = 54235;

struct alignas(4) AJMMPCKCNID
{
	static ::AJMMPCKCNID* StaticGet_EPMGCIAKDKF()
	{
		return (::AJMMPCKCNID*)Il2CppClass::FromTypeDefinitionIndex(AJMMPCKCNID_TypeDefinitionIndex)->GetStaticField(0xB5B0);
	}
	static ::AJMMPCKCNID* StaticGet_PMGIEEMJHIM()
	{
		return (::AJMMPCKCNID*)Il2CppClass::FromTypeDefinitionIndex(AJMMPCKCNID_TypeDefinitionIndex)->GetStaticField(0xB5B1);
	}
	static ::AJMMPCKCNID* StaticGet_HGHEKDEJIGK()
	{
		return (::AJMMPCKCNID*)Il2CppClass::FromTypeDefinitionIndex(AJMMPCKCNID_TypeDefinitionIndex)->GetStaticField(0xB5B2);
	}
	static ::AJMMPCKCNID* StaticGet_OAIDMNCFJEJ()
	{
		return (::AJMMPCKCNID*)Il2CppClass::FromTypeDefinitionIndex(AJMMPCKCNID_TypeDefinitionIndex)->GetStaticField(0xB5B3);
	}
	static ::AJMMPCKCNID* StaticGet_PKHLDEIKKNH()
	{
		return (::AJMMPCKCNID*)Il2CppClass::FromTypeDefinitionIndex(AJMMPCKCNID_TypeDefinitionIndex)->GetStaticField(0xB5B4);
	}
	::JCPMEOGAANK HCELEIKBJAA; // 0x10

	::System::Void _ctor(::JCPMEOGAANK LKECFBEDNGL)
	{
		return ((::System::Void(*)(::PVOID, ::JCPMEOGAANK))((::PBYTE)hIl2Cpp + AJMMPCKCNID__CTOR_OFFSET))(this, LKECFBEDNGL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJMMPCKCNID__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::AJMMPCKCNID AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AJMMPCKCNID))((::PBYTE)hIl2Cpp + AJMMPCKCNID_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AJMMPCKCNID_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMMPCKCNID_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMMPCKCNID_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::AJMMPCKCNID GOGJODBCPHH, ::AJMMPCKCNID LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::AJMMPCKCNID, ::AJMMPCKCNID))((::PBYTE)hIl2Cpp + AJMMPCKCNID_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean FAHFBEFMGMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMMPCKCNID_FAHFBEFMGMD_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AJMMPCKCNID_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::AJMMPCKCNID GOGJODBCPHH, ::AJMMPCKCNID LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::AJMMPCKCNID, ::AJMMPCKCNID))((::PBYTE)hIl2Cpp + AJMMPCKCNID_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

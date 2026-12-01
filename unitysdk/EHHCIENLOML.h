#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJFBEEFCOII.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define EHHCIENLOML_DECNGPJPLNM_OFFSET UNITYSDK_OFFSET(0x7AD560)
#define EHHCIENLOML_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7AD500)
#define EHHCIENLOML_EQUALS_OFFSET UNITYSDK_OFFSET(0x7AD4B0)
#define EHHCIENLOML_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x14688F40)
#define EHHCIENLOML_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x14689080)
#define EHHCIENLOML_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7AD510)
#define EHHCIENLOML_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7AD610)
#define EHHCIENLOML_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7AD5B0)
#define EHHCIENLOML__CCTOR_OFFSET UNITYSDK_OFFSET(0x14688EB0)
#define EHHCIENLOML__CTOR_OFFSET UNITYSDK_OFFSET(0x7AD440)

inline static constexpr unsigned int EHHCIENLOML_TypeDefinitionIndex = 87439;

struct alignas(4) EHHCIENLOML
{
	static ::EHHCIENLOML* StaticGet_LNPLOJLNKIK()
	{
		return (::EHHCIENLOML*)Il2CppClass::FromTypeDefinitionIndex(EHHCIENLOML_TypeDefinitionIndex)->GetStaticField(0x15090);
	}
	static ::EHHCIENLOML* StaticGet_IJEHDLJIFKA()
	{
		return (::EHHCIENLOML*)Il2CppClass::FromTypeDefinitionIndex(EHHCIENLOML_TypeDefinitionIndex)->GetStaticField(0x15091);
	}
	static ::EHHCIENLOML* StaticGet_PKHLDEIKKNH()
	{
		return (::EHHCIENLOML*)Il2CppClass::FromTypeDefinitionIndex(EHHCIENLOML_TypeDefinitionIndex)->GetStaticField(0x15092);
	}
	static ::EHHCIENLOML* StaticGet_HCEHGMLFIBD()
	{
		return (::EHHCIENLOML*)Il2CppClass::FromTypeDefinitionIndex(EHHCIENLOML_TypeDefinitionIndex)->GetStaticField(0x15093);
	}
	static ::EHHCIENLOML* StaticGet_EKGECDPNKLF()
	{
		return (::EHHCIENLOML*)Il2CppClass::FromTypeDefinitionIndex(EHHCIENLOML_TypeDefinitionIndex)->GetStaticField(0x15094);
	}
	::LJFBEEFCOII HCELEIKBJAA; // 0x10

	::System::Void _ctor(::LJFBEEFCOII LKECFBEDNGL)
	{
		return ((::System::Void(*)(::PVOID, ::LJFBEEFCOII))((::PBYTE)hIl2Cpp + EHHCIENLOML__CTOR_OFFSET))(this, LKECFBEDNGL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHHCIENLOML__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::EHHCIENLOML AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EHHCIENLOML))((::PBYTE)hIl2Cpp + EHHCIENLOML_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EHHCIENLOML_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHCIENLOML_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean DECNGPJPLNM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHCIENLOML_DECNGPJPLNM_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::EHHCIENLOML GOGJODBCPHH, ::EHHCIENLOML LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::EHHCIENLOML, ::EHHCIENLOML))((::PBYTE)hIl2Cpp + EHHCIENLOML_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHCIENLOML_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EHHCIENLOML_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::EHHCIENLOML GOGJODBCPHH, ::EHHCIENLOML LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::EHHCIENLOML, ::EHHCIENLOML))((::PBYTE)hIl2Cpp + EHHCIENLOML_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

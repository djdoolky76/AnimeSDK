#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define FKFLBNICNDL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xA13360)
#define FKFLBNICNDL_EFBJOFMGJBF_OFFSET UNITYSDK_OFFSET(0xA13440)
#define FKFLBNICNDL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA132F0)
#define FKFLBNICNDL_EQUALS_OFFSET UNITYSDK_OFFSET(0xA13290)
#define FKFLBNICNDL_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x2102DB60)
#define FKFLBNICNDL_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x2102DCD0)
#define FKFLBNICNDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA13300)
#define FKFLBNICNDL_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x7F79C0)
#define FKFLBNICNDL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0xA13450)
#define FKFLBNICNDL_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0xA133E0)
#define FKFLBNICNDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA13350)
#define FKFLBNICNDL__CCTOR_OFFSET UNITYSDK_OFFSET(0x2102DAD0)
#define FKFLBNICNDL__CTOR_OFFSET UNITYSDK_OFFSET(0x40B460)

inline static constexpr unsigned int FKFLBNICNDL_TypeDefinitionIndex = 30006;

struct alignas(4) FKFLBNICNDL
{
	static ::FKFLBNICNDL* StaticGet_HCEHGMLFIBD()
	{
		return (::FKFLBNICNDL*)Il2CppClass::FromTypeDefinitionIndex(FKFLBNICNDL_TypeDefinitionIndex)->GetStaticField(0x16420);
	}
	::System::UInt16 KEEAOKKEBJL; // 0x10
	::System::UInt16 ANCJIPLOCIP; // 0x12

	::System::Void _ctor(::System::UInt16 MGCHIPOCFEC, ::System::UInt16 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + FKFLBNICNDL__CTOR_OFFSET))(this, MGCHIPOCFEC, GFFMHPMPOKP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKFLBNICNDL__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::FKFLBNICNDL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKFLBNICNDL))((::PBYTE)hIl2Cpp + FKFLBNICNDL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKFLBNICNDL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFLBNICNDL_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFLBNICNDL_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFLBNICNDL_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::FKFLBNICNDL PCFDCCAFEGO, ::FKFLBNICNDL MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FKFLBNICNDL, ::FKFLBNICNDL))((::PBYTE)hIl2Cpp + FKFLBNICNDL_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFLBNICNDL_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Int32 EFBJOFMGJBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFLBNICNDL_EFBJOFMGJBF_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFLBNICNDL_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKFLBNICNDL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::FKFLBNICNDL PCFDCCAFEGO, ::FKFLBNICNDL MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FKFLBNICNDL, ::FKFLBNICNDL))((::PBYTE)hIl2Cpp + FKFLBNICNDL_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/
};

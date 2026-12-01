#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PMHIJKALCGJ_OLMLMPCDOPB;
namespace System { template <typename T> class Func_1; }
namespace System { template <typename T> class Predicate_1; }

#define CICKJABMAJB___C_AJDMADGNOPC_OFFSET UNITYSDK_OFFSET(0x199E0370)
#define CICKJABMAJB___C_GAOCCGCJFJL_OFFSET UNITYSDK_OFFSET(0x199E03A0)
#define CICKJABMAJB___C_KHCJGMEBJAJ_OFFSET UNITYSDK_OFFSET(0x199E0390)
#define CICKJABMAJB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x199E0320)
#define CICKJABMAJB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x199E0360)

inline static constexpr unsigned int CICKJABMAJB___c_TypeDefinitionIndex = 71951;

class CICKJABMAJB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CICKJABMAJB___c_TypeDefinitionIndex)->GetStaticField(0x435B0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CICKJABMAJB___c_TypeDefinitionIndex)->GetStaticField(0x435B8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CICKJABMAJB___c_TypeDefinitionIndex)->GetStaticField(0x435C0);
	}
	static ::System::Predicate_1<::System::Object*>** StaticGet___9__20_0()
	{
		return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CICKJABMAJB___c_TypeDefinitionIndex)->GetStaticField(0x435C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CICKJABMAJB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICKJABMAJB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AJDMADGNOPC(::PMHIJKALCGJ_OLMLMPCDOPB* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PMHIJKALCGJ_OLMLMPCDOPB*))((::PBYTE)hIl2Cpp + CICKJABMAJB___C_AJDMADGNOPC_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean KHCJGMEBJAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICKJABMAJB___C_KHCJGMEBJAJ_OFFSET))(this);
	}

	::System::Boolean GAOCCGCJFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICKJABMAJB___C_GAOCCGCJFJL_OFFSET))(this);
	}
};

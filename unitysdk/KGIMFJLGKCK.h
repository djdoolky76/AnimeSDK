#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMOIIFFKDAB_NCKPEGGBFGC.h"

namespace System { class String; }

#define KGIMFJLGKCK_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x16B915A0)
#define KGIMFJLGKCK_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x16B915D0)
#define KGIMFJLGKCK_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x16B915C0)
#define KGIMFJLGKCK_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x16B915B0)
#define KGIMFJLGKCK_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x16B91550)
#define KGIMFJLGKCK_ONATTACH_OFFSET UNITYSDK_OFFSET(0x16B90FC0)
#define KGIMFJLGKCK_ONDETACH_OFFSET UNITYSDK_OFFSET(0x16B91470)
#define KGIMFJLGKCK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16B91340)
#define KGIMFJLGKCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16B91140)
#define KGIMFJLGKCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B914F0)
#define KGIMFJLGKCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B914B0)

inline static constexpr unsigned int KGIMFJLGKCK_TypeDefinitionIndex = 88201;

class KGIMFJLGKCK
{
public:
	static ::System::String** StaticGet_DJJBCPBDIOH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KGIMFJLGKCK_TypeDefinitionIndex)->GetStaticField(0x55A30);
	}
	static ::System::String** StaticGet_NONEGADEPMF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KGIMFJLGKCK_TypeDefinitionIndex)->GetStaticField(0x55A38);
	}
	static ::System::String** StaticGet_HPEMMGKHFGC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KGIMFJLGKCK_TypeDefinitionIndex)->GetStaticField(0x55A40);
	}
	::System::String* ADDGPKNFKOC; // 0x28
	::KMOIIFFKDAB_NCKPEGGBFGC DOKNJJMNEEF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGIMFJLGKCK__CCTOR_OFFSET))();
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_ONATTACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_ONDETACH_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::System::String* MEGACPOBPBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_OJJJGFLLELB_OFFSET))(this, MEGACPOBPBC);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIMFJLGKCK_CDOHNFKNHII_OFFSET))(this);
	}
};

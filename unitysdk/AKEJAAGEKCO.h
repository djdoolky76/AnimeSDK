#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIEBJLJLKGK.h"
#include "unitysdk/System/ValueType.h"

class GPKLHHPIALG;

#define AKEJAAGEKCO_GADMGJPDCLL_OFFSET UNITYSDK_OFFSET(0x874B50)
#define AKEJAAGEKCO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x874A30)
#define AKEJAAGEKCO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x874A80)
#define AKEJAAGEKCO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x874AF0)
#define AKEJAAGEKCO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1994BBF0)
#define AKEJAAGEKCO__CTOR_OFFSET UNITYSDK_OFFSET(0x8749A0)

inline static constexpr unsigned int AKEJAAGEKCO_TypeDefinitionIndex = 67074;

struct alignas(8) AKEJAAGEKCO
{
	static ::System::UInt32* StaticGet_OJHCKAPDLDG()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(AKEJAAGEKCO_TypeDefinitionIndex)->GetStaticField(0x15A90);
	}
	::System::Int32 IMCAFNMGIFB; // 0x10
	::System::UInt32 PDOGJMLOLLD; // 0x14
	::NIEBJLJLKGK EIHLHAHOKEK; // 0x18
	::System::Byte _padding0[0x4];
	::GPKLHHPIALG* KKKHGHNCJOL; // 0x20
	::System::Int32 EIOLGJNLJEK; // 0x28

	::System::Void _ctor(::System::Int32 IMCAFNMGIFB, ::GPKLHHPIALG* KKKHGHNCJOL, ::NIEBJLJLKGK IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::GPKLHHPIALG*, ::NIEBJLJLKGK))((::PBYTE)hIl2Cpp + AKEJAAGEKCO__CTOR_OFFSET))(this, IMCAFNMGIFB, KKKHGHNCJOL, IBCFHHIGMCB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKEJAAGEKCO__CCTOR_OFFSET))();
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEJAAGEKCO_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEJAAGEKCO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEJAAGEKCO_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Boolean GADMGJPDCLL(::System::UInt32 BCBJPOIBIGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKEJAAGEKCO_GADMGJPDCLL_OFFSET))(this, BCBJPOIBIGD);
	}
};

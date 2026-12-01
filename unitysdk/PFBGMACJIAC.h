#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBFEICODKKP.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PFBGMACJIAC_ABBFCIPHEHD_OFFSET UNITYSDK_OFFSET(0x88B100)
#define PFBGMACJIAC_AHBLOIKHCFA_OFFSET UNITYSDK_OFFSET(0x466C00)
#define PFBGMACJIAC_ALPAJEKFIFD_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define PFBGMACJIAC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x88B060)
#define PFBGMACJIAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x88AF90)
#define PFBGMACJIAC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1C1932E0)
#define PFBGMACJIAC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1C193160)
#define PFBGMACJIAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88B070)
#define PFBGMACJIAC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x88B1B0)
#define PFBGMACJIAC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x88B150)
#define PFBGMACJIAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C193080)
#define PFBGMACJIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x88AF10)

inline static constexpr unsigned int PFBGMACJIAC_TypeDefinitionIndex = 90995;

struct alignas(4) PFBGMACJIAC
{
	static ::PFBGMACJIAC* StaticGet_PAJFIBDFCFJ()
	{
		return (::PFBGMACJIAC*)Il2CppClass::FromTypeDefinitionIndex(PFBGMACJIAC_TypeDefinitionIndex)->GetStaticField(0x147B0);
	}
	::LBFEICODKKP KOFNFKAEGOM; // 0x10
	::System::Int64 IJJMHNCJIEF; // 0x18

	::System::Void _ctor(::LBFEICODKKP& FNNMHNBBPBM, ::System::Int64 PEGLPFBDNOB)
	{
		return ((::System::Void(*)(::PVOID, ::LBFEICODKKP&, ::System::Int64))((::PBYTE)hIl2Cpp + PFBGMACJIAC__CTOR_OFFSET))(this, FNNMHNBBPBM, PEGLPFBDNOB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFBGMACJIAC__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::PFBGMACJIAC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PFBGMACJIAC))((::PBYTE)hIl2Cpp + PFBGMACJIAC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFBGMACJIAC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBGMACJIAC_GETHASHCODE_OFFSET))(this);
	}

	::LBFEICODKKP ALPAJEKFIFD()
	{
		return ((::LBFEICODKKP(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBGMACJIAC_ALPAJEKFIFD_OFFSET))(this);
	}

	::System::Boolean ABBFCIPHEHD(::System::Int64 PEGLPFBDNOB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PFBGMACJIAC_ABBFCIPHEHD_OFFSET))(this, PEGLPFBDNOB);
	}

	::System::Boolean AHBLOIKHCFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBGMACJIAC_AHBLOIKHCFA_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBGMACJIAC_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PFBGMACJIAC GOGJODBCPHH, ::PFBGMACJIAC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PFBGMACJIAC, ::PFBGMACJIAC))((::PBYTE)hIl2Cpp + PFBGMACJIAC_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFBGMACJIAC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::PFBGMACJIAC GOGJODBCPHH, ::PFBGMACJIAC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PFBGMACJIAC, ::PFBGMACJIAC))((::PBYTE)hIl2Cpp + PFBGMACJIAC_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

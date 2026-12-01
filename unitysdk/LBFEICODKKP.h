#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define LBFEICODKKP_AHBLOIKHCFA_OFFSET UNITYSDK_OFFSET(0x466C00)
#define LBFEICODKKP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7FE9A0)
#define LBFEICODKKP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE950)
#define LBFEICODKKP_FBIMPFKGOPA_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define LBFEICODKKP_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1652B4A0)
#define LBFEICODKKP_FIBMCCIFEGJ_OFFSET UNITYSDK_OFFSET(0x7FEA60)
#define LBFEICODKKP_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1652B3F0)
#define LBFEICODKKP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FE9B0)
#define LBFEICODKKP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7FEA00)
#define LBFEICODKKP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7FEA70)
#define LBFEICODKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE940)

inline static constexpr unsigned int LBFEICODKKP_TypeDefinitionIndex = 91942;

struct alignas(4) LBFEICODKKP
{
	::System::UInt64 OPOFDMMLMAN; // 0x10

	::System::Void _ctor(::System::Int32 KOHODCIHOCM, ::System::UInt32 LKPLLCPOEFH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + LBFEICODKKP__CTOR_OFFSET))(this, KOHODCIHOCM, LKPLLCPOEFH);
	}

	/*
	::System::Boolean Equals(::LBFEICODKKP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LBFEICODKKP))((::PBYTE)hIl2Cpp + LBFEICODKKP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LBFEICODKKP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEICODKKP_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LBFEICODKKP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::LBFEICODKKP GOGJODBCPHH, ::LBFEICODKKP LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::LBFEICODKKP, ::LBFEICODKKP))((::PBYTE)hIl2Cpp + LBFEICODKKP_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::UInt32 FBIMPFKGOPA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEICODKKP_FBIMPFKGOPA_OFFSET))(this);
	}

	::System::Int32 FIBMCCIFEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEICODKKP_FIBMCCIFEGJ_OFFSET))(this);
	}

	::System::Boolean AHBLOIKHCFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEICODKKP_AHBLOIKHCFA_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::LBFEICODKKP GOGJODBCPHH, ::LBFEICODKKP LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::LBFEICODKKP, ::LBFEICODKKP))((::PBYTE)hIl2Cpp + LBFEICODKKP_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBFEICODKKP_KFOEDOONLKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPFNEGMDDLI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BMEEHJMEJHI.h"

namespace System { class String; }

#define LMCACKNMDPP_AFPNIHLHOLA_OFFSET UNITYSDK_OFFSET(0x76F9C0)
#define LMCACKNMDPP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x76FBB0)
#define LMCACKNMDPP_DAJILFNOGFP_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMCACKNMDPP_EQUALS_OFFSET UNITYSDK_OFFSET(0x76FAF0)
#define LMCACKNMDPP_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x136058B0)
#define LMCACKNMDPP_FKGPFJMOOAK_OFFSET UNITYSDK_OFFSET(0x76F990)
#define LMCACKNMDPP_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13605990)
#define LMCACKNMDPP_GOOPMGPMLIH_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define LMCACKNMDPP_ILPIHICNOHA_OFFSET UNITYSDK_OFFSET(0x76F900)
#define LMCACKNMDPP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define LMCACKNMDPP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x76FBA0)
#define LMCACKNMDPP__CTOR_OFFSET UNITYSDK_OFFSET(0x76FAA0)

inline static constexpr unsigned int LMCACKNMDPP_TypeDefinitionIndex = 49789;

struct alignas(4) LMCACKNMDPP
{
	::EPFNEGMDDLI EJPJAMMODGJ; // 0x10

	::System::Void _ctor(::System::String* NEMKIJAJPDC, ::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + LMCACKNMDPP__CTOR_OFFSET))(this, NEMKIJAJPDC, JJBDHCABOFN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* DAJILFNOGFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_DAJILFNOGFP_OFFSET))(this);
	}

	::System::String* GOOPMGPMLIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_GOOPMGPMLIH_OFFSET))(this);
	}

	::System::Boolean ILPIHICNOHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_ILPIHICNOHA_OFFSET))(this);
	}

	::System::Boolean FKGPFJMOOAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_FKGPFJMOOAK_OFFSET))(this);
	}

	::System::String* AFPNIHLHOLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_AFPNIHLHOLA_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::LMCACKNMDPP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LMCACKNMDPP))((::PBYTE)hIl2Cpp + LMCACKNMDPP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::LMCACKNMDPP BIEMAHMEEOM, ::LMCACKNMDPP KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::LMCACKNMDPP, ::LMCACKNMDPP))((::PBYTE)hIl2Cpp + LMCACKNMDPP_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::LMCACKNMDPP BIEMAHMEEOM, ::LMCACKNMDPP KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::LMCACKNMDPP, ::LMCACKNMDPP))((::PBYTE)hIl2Cpp + LMCACKNMDPP_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCACKNMDPP_BAFJFFOCDAC_OFFSET))(this);
	}
};

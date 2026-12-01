#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAPBDJHOJBD.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define OEIGIFPEDMC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8A1050)
#define OEIGIFPEDMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x8A0FF0)
#define OEIGIFPEDMC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1D8502E0)
#define OEIGIFPEDMC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1D850330)
#define OEIGIFPEDMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8A1060)
#define OEIGIFPEDMC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8A1120)
#define OEIGIFPEDMC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8A10C0)
#define OEIGIFPEDMC__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0FE0)

inline static constexpr unsigned int OEIGIFPEDMC_TypeDefinitionIndex = 74692;

struct alignas(4) OEIGIFPEDMC
{
	::FAPBDJHOJBD EEAIDMLFMIM; // 0x10
	::Share::EItemType MKDPBNNJMCJ; // 0x12

	::System::Void _ctor(::FAPBDJHOJBD EEAIDMLFMIM, ::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Void(*)(::PVOID, ::FAPBDJHOJBD, ::Share::EItemType))((::PBYTE)hIl2Cpp + OEIGIFPEDMC__CTOR_OFFSET))(this, EEAIDMLFMIM, MKDPBNNJMCJ);
	}

	/*
	::System::Boolean Equals(::OEIGIFPEDMC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OEIGIFPEDMC))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OEIGIFPEDMC GOGJODBCPHH, ::OEIGIFPEDMC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::OEIGIFPEDMC, ::OEIGIFPEDMC))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::OEIGIFPEDMC GOGJODBCPHH, ::OEIGIFPEDMC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::OEIGIFPEDMC, ::OEIGIFPEDMC))((::PBYTE)hIl2Cpp + OEIGIFPEDMC_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

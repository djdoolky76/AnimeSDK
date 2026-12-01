#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JMLGEKPKBFH_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x8792A0)
#define JMLGEKPKBFH_HFPPIMMJGAP_OFFSET UNITYSDK_OFFSET(0x879300)
#define JMLGEKPKBFH_JIHNLCMAEKC_OFFSET UNITYSDK_OFFSET(0x8792B0)

inline static constexpr unsigned int JMLGEKPKBFH_TypeDefinitionIndex = 75162;

struct alignas(4) JMLGEKPKBFH
{
	// static const ::System::Int32 EAAHBAJHAIA = -0x1; // 0x0
	// static const ::System::Int32 OKCDIEBPMBF = 0x0; // 0x0
	// static const ::System::Int32 IMEFLPCHMBD = 0x1; // 0x0
	// static const ::System::Int32 FIPOGGHLCDB = 0x2; // 0x0

	::System::Boolean GDDKKJOFBAP(::System::Int32 KKJANJNPABL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMLGEKPKBFH_GDDKKJOFBAP_OFFSET))(this, KKJANJNPABL);
	}

	::System::Boolean JIHNLCMAEKC(::System::Int32 KKJANJNPABL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMLGEKPKBFH_JIHNLCMAEKC_OFFSET))(this, KKJANJNPABL);
	}

	::System::Boolean HFPPIMMJGAP(::System::Int32 KKJANJNPABL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMLGEKPKBFH_HFPPIMMJGAP_OFFSET))(this, KKJANJNPABL);
	}
};

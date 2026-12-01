#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEFDNEKAGLG.h"
#include "unitysdk/FGHPNFDPIGG.h"
#include "unitysdk/System/ValueType.h"

#define HBDFJLCLOBG_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x77F680)
#define HBDFJLCLOBG__CTOR_OFFSET UNITYSDK_OFFSET(0x77F670)

inline static constexpr unsigned int HBDFJLCLOBG_TypeDefinitionIndex = 96358;

struct alignas(4) HBDFJLCLOBG
{
	::System::Boolean JMFGHNJPHHL; // 0x10
	::System::Boolean LGLAAPGNCOH; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 CGNBDPBONEB; // 0x14
	::System::Boolean DOIBIAPHMLO; // 0x18
	::FGHPNFDPIGG FHAAJDDGFMI; // 0x19
	::CEFDNEKAGLG JDCNEGPCBJD; // 0x1A

	::System::Void _ctor(::System::Boolean HMHGDJJCJCA, ::System::Boolean EIFDMCNGICC, ::System::Int32 MPJHNIJDKDA, ::System::Boolean EJCLGMJBEDF, ::FGHPNFDPIGG EJNMBLCKPLN, ::CEFDNEKAGLG FLHHHCBEPAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, ::FGHPNFDPIGG, ::CEFDNEKAGLG))((::PBYTE)hIl2Cpp + HBDFJLCLOBG__CTOR_OFFSET))(this, HMHGDJJCJCA, EIFDMCNGICC, MPJHNIJDKDA, EJCLGMJBEDF, EJNMBLCKPLN, FLHHHCBEPAJ);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDFJLCLOBG_LGOECBNLPOP_OFFSET))(this);
	}
};

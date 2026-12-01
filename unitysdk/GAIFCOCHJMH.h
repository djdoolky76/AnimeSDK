#pragma once
#include "unitysdk/unitysdk.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class NPMDJLIFFLE;
namespace System { class String; }

#define GAIFCOCHJMH_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x1BFE2F20)
#define GAIFCOCHJMH_FLMFNEOMBJD_OFFSET UNITYSDK_OFFSET(0x1BFE2B60)
#define GAIFCOCHJMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFE2F80)

inline static constexpr unsigned int GAIFCOCHJMH_TypeDefinitionIndex = 54193;

class GAIFCOCHJMH
{
public:
	::System::String* NHFBFKDJCDG; // 0x10
	::System::UInt32 EGFCOHNOFNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAIFCOCHJMH__CTOR_OFFSET))(this);
	}

	::System::Void FLMFNEOMBJD(::NPMDJLIFFLE* OFBIHBJCLGD, ::HGLAOCIPGAH* MFIFOOLBMEB, ::System::Single JIFKLPMPILA, ::System::Single GKLKFKFMECH, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + GAIFCOCHJMH_FLMFNEOMBJD_OFFSET))(this, OFBIHBJCLGD, MFIFOOLBMEB, JIFKLPMPILA, GKLKFKFMECH, FEDKEGKPIPC);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAIFCOCHJMH_COOGBFAIECB_OFFSET))(this);
	}
};

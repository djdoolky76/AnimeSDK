#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MBFKOFDPNPO;
namespace System { template <typename T> class Action_1; }

#define FGIGADBJPIF_HNINMADIDPO_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0xA31F90)

inline static constexpr unsigned int FGIGADBJPIF_HNINMADIDPO_TypeDefinitionIndex = 100528;

struct alignas(8) FGIGADBJPIF_HNINMADIDPO
{
	::System::UInt32 MCAIGNEDEBJ; // 0x10
	::System::Int32 CIFEEFGLLJL; // 0x14
	::UnityEngine::Vector3 JNMOPPJAKKJ; // 0x18
	::System::Byte _padding0[0x4];
	::MBFKOFDPNPO* LMKNGCIMGMA; // 0x28
	::System::Action_1<::System::UInt32>* KGKGPINEOFF; // 0x30

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF_HNINMADIDPO_CJNNEEGCDGC_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IGKKPBMEKBF_DBLMMEHDPJN.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCENJMGPNMP_PJFJNMJOCFJ_EGENOPKLIDO_OFFSET UNITYSDK_OFFSET(0x17C031B0)
#define DCENJMGPNMP_PJFJNMJOCFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17C02FB0)

inline static constexpr unsigned int DCENJMGPNMP_PJFJNMJOCFJ_TypeDefinitionIndex = 95299;

class DCENJMGPNMP_PJFJNMJOCFJ : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* OCABDCFPDCB; // 0x10
	::System::Int32 LLCOOPGGBAE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCENJMGPNMP_PJFJNMJOCFJ__CTOR_OFFSET))(this);
	}

	::System::Boolean EGENOPKLIDO(::IGKKPBMEKBF_DBLMMEHDPJN PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGKKPBMEKBF_DBLMMEHDPJN))((::PBYTE)hIl2Cpp + DCENJMGPNMP_PJFJNMJOCFJ_EGENOPKLIDO_OFFSET))(this, PHHDCIKMJBO);
	}
};

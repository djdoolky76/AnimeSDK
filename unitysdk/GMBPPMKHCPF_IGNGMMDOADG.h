#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define GMBPPMKHCPF_IGNGMMDOADG_AOHFEOBGMEG_OFFSET UNITYSDK_OFFSET(0x16856EE0)
#define GMBPPMKHCPF_IGNGMMDOADG__CTOR_OFFSET UNITYSDK_OFFSET(0x16856ED0)

inline static constexpr unsigned int GMBPPMKHCPF_IGNGMMDOADG_TypeDefinitionIndex = 68368;

class GMBPPMKHCPF_IGNGMMDOADG : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::System::UInt32>* AOOFBJIHCIH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBPPMKHCPF_IGNGMMDOADG__CTOR_OFFSET))(this);
	}

	::System::Void AOHFEOBGMEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBPPMKHCPF_IGNGMMDOADG_AOHFEOBGMEG_OFFSET))(this);
	}
};

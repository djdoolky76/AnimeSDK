#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace AK::Wwise { class AuxBus; }

#define AKROOM_E75BA339AD1DD4EF_F6698C95D0ACF082_OFFSET UNITYSDK_OFFSET(0x61725B0)
#define AKROOM_E75BA339AD1DD4EF__CTOR_OFFSET UNITYSDK_OFFSET(0x617AD20)

inline static constexpr unsigned int AkRoom_E75BA339AD1DD4EF_TypeDefinitionIndex = 60216;

struct alignas(8) AkRoom_E75BA339AD1DD4EF
{
	::AK::Wwise::AuxBus* E6B7466DAF025D7B; // 0x10
	::System::Single E59E68F454CD7421; // 0x18
	::System::Single B99BAAF870C6CE33; // 0x1C
	::System::Single EF13DD21F5BB8474; // 0x20
	::System::Boolean AED85F3CAF4453BC; // 0x24

	::System::Void _ctor(::AK::Wwise::AuxBus* BF55DD108C2FE144, ::System::Single B1DFE5C761B37C73, ::System::Single E962CE7B76D99A3F, ::System::Single B80C27BEB28F1880, ::System::Boolean B10794D410B87265)
	{
		return ((::System::Void(*)(::PVOID, ::AK::Wwise::AuxBus*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AKROOM_E75BA339AD1DD4EF__CTOR_OFFSET))(this, BF55DD108C2FE144, B1DFE5C761B37C73, E962CE7B76D99A3F, B80C27BEB28F1880, B10794D410B87265);
	}

	/*
	static ::AkRoom_E75BA339AD1DD4EF F6698C95D0ACF082()
	{
		return ((::AkRoom_E75BA339AD1DD4EF(*)())((::PBYTE)hIl2Cpp + AKROOM_E75BA339AD1DD4EF_F6698C95D0ACF082_OFFSET))();
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLOACIELCLB_FBCNONOLKBP_OFFSET UNITYSDK_OFFSET(0x15746790)
#define FLOACIELCLB_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x157468F0)
#define FLOACIELCLB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15746850)
#define FLOACIELCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x157466D0)

inline static constexpr unsigned int FLOACIELCLB_TypeDefinitionIndex = 92367;

class FLOACIELCLB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JBDIGMDLACF>* NPFAPJEKNGL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOACIELCLB__CTOR_OFFSET))(this);
	}

	::System::Boolean FBCNONOLKBP(::System::Int32 NDPCGAOIKGD, ::JBDIGMDLACF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBDIGMDLACF&))((::PBYTE)hIl2Cpp + FLOACIELCLB_FBCNONOLKBP_OFFSET))(this, NDPCGAOIKGD, HNKPIJBBEMN);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOACIELCLB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::System::Int32 NDPCGAOIKGD, ::JBDIGMDLACF& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JBDIGMDLACF&))((::PBYTE)hIl2Cpp + FLOACIELCLB_IGBJPLONOJB_OFFSET))(this, NDPCGAOIKGD, HNKPIJBBEMN);
	}
};

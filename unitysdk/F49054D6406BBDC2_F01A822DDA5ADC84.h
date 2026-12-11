#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define F49054D6406BBDC2_F01A822DDA5ADC84_A0AB2E80DE819E9B_OFFSET UNITYSDK_OFFSET(0xCE158F0)
#define F49054D6406BBDC2_F01A822DDA5ADC84_B7AB64E6EF129C99_OFFSET UNITYSDK_OFFSET(0xCE15850)
#define F49054D6406BBDC2_F01A822DDA5ADC84__CTOR_OFFSET UNITYSDK_OFFSET(0xCE159A0)

inline static constexpr unsigned int F49054D6406BBDC2_F01A822DDA5ADC84_TypeDefinitionIndex = 16393;

class F49054D6406BBDC2_F01A822DDA5ADC84 : public ::System::Object
{
public:
	::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE; // 0x10
	::System::Collections::Generic::LinkedListNode_1<::System::UInt64>* B2A2C8D15A2987FE; // 0x18
	::System::Int32 A8DAF994CB997565; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F01A822DDA5ADC84__CTOR_OFFSET))(this);
	}

	::System::Void B7AB64E6EF129C99()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F01A822DDA5ADC84_B7AB64E6EF129C99_OFFSET))(this);
	}

	::System::Void A0AB2E80DE819E9B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F01A822DDA5ADC84_A0AB2E80DE819E9B_OFFSET))(this);
	}
};

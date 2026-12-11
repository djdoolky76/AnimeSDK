#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define F49054D6406BBDC2_B15CA0E867BE6324_A0AB2E80DE819E9B_OFFSET UNITYSDK_OFFSET(0xCE15A50)
#define F49054D6406BBDC2_B15CA0E867BE6324_B7AB64E6EF129C99_OFFSET UNITYSDK_OFFSET(0xCE159B0)
#define F49054D6406BBDC2_B15CA0E867BE6324__CTOR_OFFSET UNITYSDK_OFFSET(0xCE15B00)

inline static constexpr unsigned int F49054D6406BBDC2_B15CA0E867BE6324_TypeDefinitionIndex = 16394;

class F49054D6406BBDC2_B15CA0E867BE6324 : public ::System::Object
{
public:
	::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE; // 0x10
	::System::Int32 EAF618DF58273014; // 0x18
	::System::Boolean B3FC84DB5CA1F845; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B15CA0E867BE6324__CTOR_OFFSET))(this);
	}

	::System::Void B7AB64E6EF129C99()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B15CA0E867BE6324_B7AB64E6EF129C99_OFFSET))(this);
	}

	::System::Void A0AB2E80DE819E9B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B15CA0E867BE6324_A0AB2E80DE819E9B_OFFSET))(this);
	}
};

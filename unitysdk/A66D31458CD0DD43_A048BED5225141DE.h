#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PrizeWheelPlayerTakeRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define A66D31458CD0DD43_A048BED5225141DE_BB3198E86317C91C_OFFSET UNITYSDK_OFFSET(0xA6B7BD0)
#define A66D31458CD0DD43_A048BED5225141DE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B3A50)

inline static constexpr unsigned int A66D31458CD0DD43_A048BED5225141DE_TypeDefinitionIndex = 25671;

class A66D31458CD0DD43_A048BED5225141DE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A66D31458CD0DD43_A048BED5225141DE__CTOR_OFFSET))(this);
	}

	::System::Void BB3198E86317C91C(::Proto::PrizeWheelPlayerTakeRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerTakeRewardRsp*))((::PBYTE)hIl2Cpp + A66D31458CD0DD43_A048BED5225141DE_BB3198E86317C91C_OFFSET))(this, B211F7802949BF11);
	}
};

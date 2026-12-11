#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ExtraRewardInfo; }
namespace System { class String; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_APPRAISALSETTLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC6169B0)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData_AppraisalSettleInfo_TypeDefinitionIndex = 13495;

	class SceneActivityData_AppraisalSettleInfo : public ::System::Object
	{
	public:
		::System::String* AwardTitle; // 0x10
		::Il2CppArray<::System::Object*>* ExtraRewards; // 0x18
		::System::String* TodayTopic; // 0x20
		::System::String* KeyWord; // 0x28
		::System::UInt32 RealPrice; // 0x30
		::System::UInt32 RewardCount; // 0x34
		::System::UInt32 TodaySellCount; // 0x38
		::System::Boolean IsMaxPrice; // 0x3C
		::System::Boolean IsMaxReward; // 0x3D
		::System::Byte _padding0[0x2];
		::System::UInt32 HighestPrice; // 0x40
		::System::UInt32 PerformancePoint; // 0x44
		::System::UInt32 BasePrice; // 0x48

		::System::Void _ctor(::System::String* A9265A79CBEE3D2C, ::System::String* E6956525AD14AF51, ::System::UInt32 B560FC32D98153FD, ::System::UInt32 B2C4D47F9E967CDE, ::System::UInt32 B725CC18CF465DF7, ::System::UInt32 BC10572678E75F96, ::System::String* A40061EB5AE60B02, ::System::UInt32 E8995D13DCBEA14C, ::System::Boolean EED1B32A1434F6D0, ::System::UInt32 EDF1989C775EB770, ::System::Boolean F57BC0F0E0E4D181, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExtraRewardInfo*>* EE217921C5639E2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExtraRewardInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_APPRAISALSETTLEINFO__CTOR_OFFSET))(this, A9265A79CBEE3D2C, E6956525AD14AF51, B560FC32D98153FD, B2C4D47F9E967CDE, B725CC18CF465DF7, BC10572678E75F96, A40061EB5AE60B02, E8995D13DCBEA14C, EED1B32A1434F6D0, EDF1989C775EB770, F57BC0F0E0E4D181, EE217921C5639E2A);
		}
	};
}

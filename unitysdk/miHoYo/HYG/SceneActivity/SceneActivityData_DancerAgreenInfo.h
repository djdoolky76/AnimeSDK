#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCERAGREENINFO_ISSELFARGEEN_OFFSET UNITYSDK_OFFSET(0xC61AB40)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCERAGREENINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC618B70)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData_DancerAgreenInfo_TypeDefinitionIndex = 13497;

	class SceneActivityData_DancerAgreenInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* agreenPlayerList; // 0x10
		::System::UInt32 playerId; // 0x18
		::System::Byte _padding0[0x4];
		::System::Int64 countDown; // 0x20
		::System::Boolean isAgreeRunning; // 0x28
		::System::Boolean isShowcase; // 0x29
		::System::Byte _padding1[0x2];
		::System::UInt32 activityId; // 0x2C

		::System::Void _ctor(::System::UInt32 EF961574D7E50379, ::System::UInt32 AD040102897ED5CE, ::System::Boolean EE344CD557F2C27E, ::System::Collections::Generic::List_1<::System::UInt32>* FFB45399D3EB3B75, ::System::Int64 F1742BD946C0252B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCERAGREENINFO__CTOR_OFFSET))(this, EF961574D7E50379, AD040102897ED5CE, EE344CD557F2C27E, FFB45399D3EB3B75, F1742BD946C0252B);
		}

		::System::Boolean IsSelfArgeen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCERAGREENINFO_ISSELFARGEEN_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCINGPLAYERACORERANKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC617040)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData_DancingPlayerAcoreRankInfo_TypeDefinitionIndex = 13498;

	class SceneActivityData_DancingPlayerAcoreRankInfo : public ::System::Object
	{
	public:
		::System::String* appraise; // 0x10
		::System::UInt32 playerId; // 0x18
		::System::UInt32 rank; // 0x1C
		::System::Boolean isShowCombo; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 score; // 0x24
		::System::UInt32 combos; // 0x28

		::System::Void _ctor(::System::UInt32 AD040102897ED5CE, ::System::UInt32 E73BCB5740857E1A, ::System::UInt32 A38A8C864A0A0DF7, ::System::UInt32 B2402A18C298E9B2, ::System::String* A6EC425963A93A5C, ::System::Boolean E6A8FA99D5F9459C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA_DANCINGPLAYERACORERANKINFO__CTOR_OFFSET))(this, AD040102897ED5CE, E73BCB5740857E1A, A38A8C864A0A0DF7, B2402A18C298E9B2, A6EC425963A93A5C, E6A8FA99D5F9459C);
		}
	};
}

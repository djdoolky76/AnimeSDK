#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DOANIMATION_KEYFRAMECONVERTER_KEYFRAMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x883A410)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int KeyFrameConverter_KeyframeData_TypeDefinitionIndex = 19343;

	class KeyFrameConverter_KeyframeData : public ::System::Object
	{
	public:
		::System::Single value; // 0x10
		::System::Int32 tangentMode; // 0x14
		::System::Single outTangent; // 0x18
		::System::Single time; // 0x1C
		::System::Single inTangent; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_KEYFRAMECONVERTER_KEYFRAMEDATA__CTOR_OFFSET))(this);
		}
	};
}

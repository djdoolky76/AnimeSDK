#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline.h"

namespace System { class String; }

#define SPINE_CURVETIMELINE2_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x144DCE50)
#define SPINE_CURVETIMELINE2_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144DCE60)
#define SPINE_CURVETIMELINE2__CTOR_OFFSET UNITYSDK_OFFSET(0x144C8020)

namespace Spine
{
	inline static constexpr unsigned int CurveTimeline2_TypeDefinitionIndex = 58585;

	class CurveTimeline2 : public ::Spine::CurveTimeline
	{
	public:
		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::String* B493965C517E613C, ::System::String* EF16B2E26AD2DF7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE2__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, B493965C517E613C, EF16B2E26AD2DF7E);
		}

		::System::Int32 get_FrameEntries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE2_GET_FRAMEENTRIES_OFFSET))(this);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A, ::System::Single ABF2302A9D35F7D1, ::System::Single BF37503ED862118C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE2_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A, ABF2302A9D35F7D1, BF37503ED862118C);
		}
	};
}

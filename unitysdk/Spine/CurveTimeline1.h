#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"

namespace System { class String; }

#define SPINE_CURVETIMELINE1_GETABSOLUTEVALUE_1_OFFSET UNITYSDK_OFFSET(0x144C54E0)
#define SPINE_CURVETIMELINE1_GETABSOLUTEVALUE_OFFSET UNITYSDK_OFFSET(0x144DCDC0)
#define SPINE_CURVETIMELINE1_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0x144CD870)
#define SPINE_CURVETIMELINE1_GETRELATIVEVALUE_OFFSET UNITYSDK_OFFSET(0x144C0F60)
#define SPINE_CURVETIMELINE1_GETSCALEVALUE_OFFSET UNITYSDK_OFFSET(0x144DCA20)
#define SPINE_CURVETIMELINE1_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x144DCA10)
#define SPINE_CURVETIMELINE1_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144DC9A0)
#define SPINE_CURVETIMELINE1__CTOR_OFFSET UNITYSDK_OFFSET(0x144C10C0)

namespace Spine
{
	inline static constexpr unsigned int CurveTimeline1_TypeDefinitionIndex = 58584;

	class CurveTimeline1 : public ::Spine::CurveTimeline
	{
	public:
		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::String* F8F97812B37CE35D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, F8F97812B37CE35D);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A, E195662459BB85EA);
		}

		::System::Int32 get_FrameEntries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_GET_FRAMEENTRIES_OFFSET))(this);
		}

		::System::Single GetCurveValue(::System::Single E593720934ACDA9A)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_GETCURVEVALUE_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Single GetRelativeValue(::System::Single E593720934ACDA9A, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::System::Single E8EE855F8FC58C4C, ::System::Single B5F786B634B2FAA3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::MixBlend, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_GETRELATIVEVALUE_OFFSET))(this, E593720934ACDA9A, B1F5523E009FF59F, A1D10AE91DCBAE78, E8EE855F8FC58C4C, B5F786B634B2FAA3);
		}

		::System::Single GetScaleValue(::System::Single E593720934ACDA9A, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4, ::System::Single E8EE855F8FC58C4C, ::System::Single B5F786B634B2FAA3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_GETSCALEVALUE_OFFSET))(this, E593720934ACDA9A, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4, E8EE855F8FC58C4C, B5F786B634B2FAA3);
		}

		::System::Single GetAbsoluteValue(::System::Single E593720934ACDA9A, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::System::Single E8EE855F8FC58C4C, ::System::Single B5F786B634B2FAA3, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::MixBlend, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_GETABSOLUTEVALUE_OFFSET))(this, E593720934ACDA9A, B1F5523E009FF59F, A1D10AE91DCBAE78, E8EE855F8FC58C4C, B5F786B634B2FAA3, E195662459BB85EA);
		}

		::System::Single GetAbsoluteValue_1(::System::Single E593720934ACDA9A, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::System::Single E8EE855F8FC58C4C, ::System::Single B5F786B634B2FAA3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::MixBlend, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE1_GETABSOLUTEVALUE_1_OFFSET))(this, E593720934ACDA9A, B1F5523E009FF59F, A1D10AE91DCBAE78, E8EE855F8FC58C4C, B5F786B634B2FAA3);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_RGBA2TIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x144CA140)
#define SPINE_RGBA2TIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x144CADE0)
#define SPINE_RGBA2TIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144CADF0)
#define SPINE_RGBA2TIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144C9F20)

namespace Spine
{
	inline static constexpr unsigned int RGBA2Timeline_TypeDefinitionIndex = 58549;

	class RGBA2Timeline : public ::Spine::CurveTimeline
	{
	public:
		::System::Int32 slotIndex; // 0x28

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_RGBA2TIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, ECA37EE6E340211F);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_RGBA2TIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}

		::System::Int32 get_FrameEntries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_RGBA2TIMELINE_GET_FRAMEENTRIES_OFFSET))(this);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A, ::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2, ::System::Single A9F7B400F24B9CD3, ::System::Single F9C11D4CD3BBA834, ::System::Single F6A426A0808FBD25)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_RGBA2TIMELINE_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2, A9F7B400F24B9CD3, F9C11D4CD3BBA834, F6A426A0808FBD25);
		}
	};
}

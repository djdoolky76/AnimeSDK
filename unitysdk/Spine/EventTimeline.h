#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"
#include "unitysdk/Spine/Timeline.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_EVENTTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x144C7A60)
#define SPINE_EVENTTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144C79C0)
#define SPINE_EVENTTIMELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x144C7830)
#define SPINE_EVENTTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144C78A0)

namespace Spine
{
	inline static constexpr unsigned int EventTimeline_TypeDefinitionIndex = 58535;

	class EventTimeline : public ::Spine::Timeline
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_propertyIds()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EventTimeline_TypeDefinitionIndex)->GetStaticField(0x2CF70, 2);
		}
		::Il2CppArray<::Spine::Event*>* events; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_EVENTTIMELINE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 AD64016306B953F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_EVENTTIMELINE__CTOR_OFFSET))(this, AD64016306B953F5);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::Spine::Event* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Spine::Event*))((::PBYTE)hIl2Cpp + SPINE_EVENTTIMELINE_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E0AE31CDB5AC59D6);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_EVENTTIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}
	};
}

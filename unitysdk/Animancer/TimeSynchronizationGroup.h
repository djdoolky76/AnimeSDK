#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }

#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_GET_ANIMANCER_OFFSET UNITYSDK_OFFSET(0x61A1570)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x61A1670)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_SET_ANIMANCER_OFFSET UNITYSDK_OFFSET(0x61A17E0)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_SET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x61A1660)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_STORETIME_1_OFFSET UNITYSDK_OFFSET(0x61A1680)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_STORETIME_OFFSET UNITYSDK_OFFSET(0x61A13D0)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_1_OFFSET UNITYSDK_OFFSET(0x61A15F0)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_2_OFFSET UNITYSDK_OFFSET(0x61A18E0)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_3_OFFSET UNITYSDK_OFFSET(0x61A17F0)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_OFFSET UNITYSDK_OFFSET(0x61A1580)
#define ANIMANCER_TIMESYNCHRONIZATIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x61A1790)

namespace Animancer
{
	inline static constexpr unsigned int TimeSynchronizationGroup_TypeDefinitionIndex = 57990;

	class TimeSynchronizationGroup
	{
	public:
		::Animancer::AnimancerComponent* _Animancer; // 0x40
		::System::Nullable_1<::System::Single> _NormalizedTime_k__BackingField; // 0x48

		::System::Void _ctor(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP__CTOR_OFFSET))(this, AC6A9A98B835CDC8);
		}

		::System::Boolean StoreTime(::System::Object* A4976DFCF4542F84, ::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_STORETIME_OFFSET))(this, A4976DFCF4542F84, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerComponent* get_Animancer()
		{
			return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_GET_ANIMANCER_OFFSET))(this);
		}

		::System::Boolean SyncTime(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_NormalizedTime(::System::Nullable_1<::System::Single> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_SET_NORMALIZEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Single> get_NormalizedTime()
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::System::Boolean StoreTime_1(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_STORETIME_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_Animancer(::Animancer::AnimancerComponent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_SET_ANIMANCER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean SyncTime_1(::System::Object* A4976DFCF4542F84, ::System::Single E137857F053F828C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_1_OFFSET))(this, A4976DFCF4542F84, E137857F053F828C);
		}

		::System::Boolean SyncTime_2(::System::Object* A4976DFCF4542F84, ::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_2_OFFSET))(this, A4976DFCF4542F84, E4A1E691C4AF0F81);
		}

		::System::Boolean SyncTime_3(::System::Object* A4976DFCF4542F84, ::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Single E137857F053F828C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Animancer::AnimancerState*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_TIMESYNCHRONIZATIONGROUP_SYNCTIME_3_OFFSET))(this, A4976DFCF4542F84, E4A1E691C4AF0F81, E137857F053F828C);
		}
	};
}

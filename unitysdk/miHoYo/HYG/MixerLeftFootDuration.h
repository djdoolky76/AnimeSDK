#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MIXERLEFTFOOTDURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xA450BE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MixerLeftFootDuration_TypeDefinitionIndex = 24905;

	class MixerLeftFootDuration : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 paramDuration; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* leftFootDurations; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MIXERLEFTFOOTDURATION__CTOR_OFFSET))(this);
		}
	};
}

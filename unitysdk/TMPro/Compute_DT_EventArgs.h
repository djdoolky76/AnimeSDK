#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/Compute_DistanceTransform_EventTypes.h"
#include "unitysdk/UnityEngine/Color.h"

#define TMPRO_COMPUTE_DT_EVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F2A600)
#define TMPRO_COMPUTE_DT_EVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F2A5F0)

namespace TMPro
{
	inline static constexpr unsigned int Compute_DT_EventArgs_TypeDefinitionIndex = 55613;

	class Compute_DT_EventArgs : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Color>* Colors; // 0x10
		::TMPro::Compute_DistanceTransform_EventTypes EventType; // 0x18
		::System::Single ProgressPercentage; // 0x1C

		::System::Void _ctor(::TMPro::Compute_DistanceTransform_EventTypes F001312809ED3B48, ::Il2CppArray<::UnityEngine::Color>* F9854C9EC14173F7)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::Compute_DistanceTransform_EventTypes, ::Il2CppArray<::UnityEngine::Color>*))((::PBYTE)hIl2Cpp + TMPRO_COMPUTE_DT_EVENTARGS__CTOR_OFFSET))(this, F001312809ED3B48, F9854C9EC14173F7);
		}

		::System::Void _ctor_1(::TMPro::Compute_DistanceTransform_EventTypes F001312809ED3B48, ::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::Compute_DistanceTransform_EventTypes, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_COMPUTE_DT_EVENTARGS__CTOR_1_OFFSET))(this, F001312809ED3B48, EF9E7E51737F43B9);
		}
	};
}

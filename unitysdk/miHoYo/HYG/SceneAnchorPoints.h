#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_SCENEANCHORPOINTS__CTOR_OFFSET UNITYSDK_OFFSET(0xB54FAC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneAnchorPoints_TypeDefinitionIndex = 7890;

	class SceneAnchorPoints : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* anchorPoints; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* anchorGroups; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEANCHORPOINTS__CTOR_OFFSET))(this);
		}
	};
}

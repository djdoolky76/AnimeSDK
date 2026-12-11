#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BaseConfigNode; }
namespace miHoYo::HYG { class ConfigNodeGroup; }

#define MIHOYO_HYG_DEBUGVIEWCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD066AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DebugViewConfig_TypeDefinitionIndex = 1805;

	class DebugViewConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::ConfigNodeGroup*>* groups; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseConfigNode*>* nodes; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGVIEWCONFIG__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicConfigLoader_SavedConfig_1_TypeDefinitionIndex = 13674;

	template <typename T>
	class NpcSpecialTopicConfigLoader_SavedConfig_1 : public ::System::Object
	{
	public:
		::System::String* _path; // 0x0
		T _config; // 0x0
		::System::Boolean _loaded; // 0x0
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class BD5912506D009E29;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DEBUGGAMEOBJECTMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD9F9E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DebugGameObjectMono_TypeDefinitionIndex = 10772;

	class DebugGameObjectMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::BD5912506D009E29* it; // 0x20
		::System::String* desc; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DebugGameObjectMono*>* children; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEBUGGAMEOBJECTMONO__CTOR_OFFSET))(this);
		}
	};
}

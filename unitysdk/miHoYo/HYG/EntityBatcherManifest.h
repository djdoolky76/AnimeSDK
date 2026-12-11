#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITYBATCHERMANIFEST__CTOR_OFFSET UNITYSDK_OFFSET(0xBBD5160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityBatcherManifest_TypeDefinitionIndex = 10275;

	class EntityBatcherManifest : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* tableResourcePaths; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBATCHERMANIFEST__CTOR_OFFSET))(this);
		}
	};
}

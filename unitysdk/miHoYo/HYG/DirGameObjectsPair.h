#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/WallDir.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_DIRGAMEOBJECTSPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xC96BA50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DirGameObjectsPair_TypeDefinitionIndex = 15013;

	class DirGameObjectsPair : public ::System::Object
	{
	public:
		::WallDir direction; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* gameObjects; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIRGAMEOBJECTSPAIR__CTOR_OFFSET))(this);
		}
	};
}

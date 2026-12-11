#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define FURNITUREATTACHEDVFXENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBCB7D40)

inline static constexpr unsigned int FurnitureAttachedVfxEntry_TypeDefinitionIndex = 10438;

class FurnitureAttachedVfxEntry : public ::System::Object
{
public:
	::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* vfxPrefab; // 0x10
	::System::String* socketName; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREATTACHEDVFXENTRY__CTOR_OFFSET))(this);
	}
};

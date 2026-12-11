#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_ASSETENTRY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1523F030)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_ASSETENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1523F590)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset_AssetEntry_TypeDefinitionIndex = 48925;

	struct alignas(8) VisualTreeAsset_AssetEntry
	{
		::System::String* path; // 0x10
		::System::String* typeFullName; // 0x18
		::UnityEngine::Object* asset; // 0x20
		::System::Type* m_CachedType; // 0x28

		::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::Type* F001312809ED3B48, ::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_ASSETENTRY__CTOR_OFFSET))(this, F3750C4E81B54C2E, F001312809ED3B48, F01894C7D94557FD);
		}

		::System::Type* get_type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_ASSETENTRY_GET_TYPE_OFFSET))(this);
		}
	};
}

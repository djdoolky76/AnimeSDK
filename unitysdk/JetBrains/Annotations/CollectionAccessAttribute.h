#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JetBrains/Annotations/CollectionAccessType.h"
#include "unitysdk/System/Attribute.h"

#define JETBRAINS_ANNOTATIONS_COLLECTIONACCESSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15064E90)

namespace JetBrains::Annotations
{
	inline static constexpr unsigned int CollectionAccessAttribute_TypeDefinitionIndex = 52308;

	class CollectionAccessAttribute : public ::System::Attribute
	{
	public:
		::JetBrains::Annotations::CollectionAccessType _CollectionAccessType_k__BackingField; // 0x10

		::System::Void _ctor(::JetBrains::Annotations::CollectionAccessType E7A4C0DD2BB12F7D)
		{
			return ((::System::Void(*)(::PVOID, ::JetBrains::Annotations::CollectionAccessType))((::PBYTE)hIl2Cpp + JETBRAINS_ANNOTATIONS_COLLECTIONACCESSATTRIBUTE__CTOR_OFFSET))(this, E7A4C0DD2BB12F7D);
		}
	};
}

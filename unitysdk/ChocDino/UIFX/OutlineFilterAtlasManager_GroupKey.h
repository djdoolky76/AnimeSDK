#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/OutlineDirection.h"
#include "unitysdk/ChocDino/UIFX/OutlineMethod.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine { class Canvas; }

#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD815AD0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xD8156A0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD815BC0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xD815690)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int OutlineFilterAtlasManager_GroupKey_TypeDefinitionIndex = 57921;

	struct alignas(8) OutlineFilterAtlasManager_GroupKey
	{
		::UnityEngine::Canvas* canvas; // 0x10
		::ChocDino::UIFX::OutlineMethod method; // 0x18
		::ChocDino::UIFX::OutlineDirection direction; // 0x1C

		::System::Void _ctor(::UnityEngine::Canvas* A3FEF5857301166E, ::ChocDino::UIFX::OutlineMethod E9D95F37F8454EEA, ::ChocDino::UIFX::OutlineDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Canvas*, ::ChocDino::UIFX::OutlineMethod, ::ChocDino::UIFX::OutlineDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY__CTOR_OFFSET))(this, A3FEF5857301166E, E9D95F37F8454EEA, EB43923D60F530A4);
		}

		/*
		::System::Boolean Equals(::ChocDino::UIFX::OutlineFilterAtlasManager_GroupKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::ChocDino::UIFX::OutlineFilterAtlasManager_GroupKey))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASMANAGER_GROUPKEY_GETHASHCODE_OFFSET))(this);
		}
	};
}

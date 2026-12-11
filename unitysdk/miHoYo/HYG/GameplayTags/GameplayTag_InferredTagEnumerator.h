#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeHashSet_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB85CAE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85CD70)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85C650)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB85C710)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85CE20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85CFD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85C660)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB85CCB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB858190)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTag_InferredTagEnumerator_TypeDefinitionIndex = 9107;

	struct alignas(8) GameplayTag_InferredTagEnumerator
	{
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _current; // 0x14
		::Unity::Collections::NativeHashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag> _visited; // 0x18
		::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag> _stack; // 0x20

		::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::Boolean E5F20257817FE16C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR__CTOR_OFFSET))(this, F91819856C862CCF, E5F20257817FE16C);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
		*/

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_InferredTagEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_InferredTagEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		/*
		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTag__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INFERREDTAGENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

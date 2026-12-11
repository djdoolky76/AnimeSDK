#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB85A8C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85AB10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85A800)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB85A960)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85ABB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85AD40)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85A810)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB85AA50)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB855250)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTag_TagAncestorEnumerator_TypeDefinitionIndex = 9103;

	struct alignas(4) GameplayTag_TagAncestorEnumerator
	{
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _current; // 0x14

		::System::Void _ctor(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR__CTOR_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
		*/

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagAncestorEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagAncestorEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		/*
		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTag__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGANCESTORENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

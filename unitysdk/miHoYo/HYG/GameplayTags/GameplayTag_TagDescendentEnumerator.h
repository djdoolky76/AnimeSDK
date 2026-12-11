#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeQueue_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB85B200)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85B380)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85AED0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB85AF90)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85B430)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85B5D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85AEE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB85B2C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB854D80)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTag_TagDescendentEnumerator_TypeDefinitionIndex = 9104;

	struct alignas(8) GameplayTag_TagDescendentEnumerator
	{
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _current; // 0x14
		::Unity::Collections::NativeQueue_1<::miHoYo::HYG::GameplayTags::GameplayTag> _queue; // 0x18

		::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::Boolean E5F20257817FE16C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR__CTOR_OFFSET))(this, F91819856C862CCF, E5F20257817FE16C);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
		*/

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagDescendentEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagDescendentEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		/*
		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTag__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGDESCENDENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

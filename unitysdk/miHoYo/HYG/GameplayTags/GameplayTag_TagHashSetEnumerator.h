#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_CREATEINVALID_OFFSET UNITYSDK_OFFSET(0xB859A20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB85BFD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85C240)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85BF10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB85C070)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85C2F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB85C4A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB85BF20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB85C180)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB859AD0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTag_TagHashSetEnumerator_TypeDefinitionIndex = 9106;

	struct alignas(8) GameplayTag_TagHashSetEnumerator
	{
		::System::Boolean _isNull; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag _current; // 0x14
		::System::Object* _internalEnumerator; // 0x18

		::System::Void _ctor(::System::Collections::Generic::HashSet_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR__CTOR_OFFSET))(this, FF3C59E16E268368);
		}

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag_TagHashSetEnumerator CreateInvalid()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagHashSetEnumerator(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_CREATEINVALID_OFFSET))();
		}
		*/

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
		*/

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagHashSetEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagHashSetEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		/*
		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTag__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TAGHASHSETENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCount.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC960270)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC960450)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC960180)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC960310)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC960500)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC9606B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC960190)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC9603B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC95CC80)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCountContainer_TagCountEnumerator_TypeDefinitionIndex = 14988;

	struct alignas(8) GameplayTagCountContainer_TagCountEnumerator
	{
		::System::Object* _internalEnumerator; // 0x10

		::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* A69636CE934EA6CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR__CTOR_OFFSET))(this, A69636CE934EA6CD);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCount get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCount(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTagCount>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTagCount__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTagCount>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGCOUNTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

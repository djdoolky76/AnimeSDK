#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC508560)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC508740)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC5084A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC508600)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC5087F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC5089A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC5084B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC5086A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC502B40)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagContainer_Enumerator_TypeDefinitionIndex = 1355;

	struct alignas(8) GameplayTagContainer_Enumerator
	{
		::System::Object* _internalEnumerator; // 0x10

		::System::Void _ctor(::System::Collections::Generic::HashSet_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR__CTOR_OFFSET))(this, FF3C59E16E268368);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTagContainer_Enumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTag__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

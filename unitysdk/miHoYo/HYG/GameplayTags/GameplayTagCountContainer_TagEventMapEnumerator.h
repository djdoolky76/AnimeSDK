#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCount.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::Events { class HEventBase; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9609A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC960BC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC960860)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC960A40)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC960C80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC960E50)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC9608C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC960B20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC95CD50)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCountContainer_TagEventMapEnumerator_TypeDefinitionIndex = 14989;

	struct alignas(8) GameplayTagCountContainer_TagEventMapEnumerator
	{
		::System::Boolean _isMapValid; // 0x10
		::System::Byte _padding0[0x7];
		::System::Object* _internalEnumerator; // 0x18

		::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEventBase*>* BC17E5177DA38CB7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEventBase*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR__CTOR_OFFSET))(this, BC17E5177DA38CB7);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCount get_Current()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCount(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTagCount>* System_Collections_Generic_IEnumerable_miHoYo_HYG_GameplayTags_GameplayTagCount__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::GameplayTags::GameplayTagCount>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TAGEVENTMAPENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

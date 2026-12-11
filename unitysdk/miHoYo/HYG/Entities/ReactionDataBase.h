#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto { class SceneInteractiveActionNotify; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ReactionDataBase_InteractiveActionInfo; }

#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_CANREACTTOMULTIREACTION_OFFSET UNITYSDK_OFFSET(0x8ACBC10)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_CLEARONSCENECHANGE_OFFSET UNITYSDK_OFFSET(0x8ACC7B0)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_GETINTERACTIONINFOSNONALLOC_OFFSET UNITYSDK_OFFSET(0x8ACCAD0)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_GETINTERACTIONINFO_OFFSET UNITYSDK_OFFSET(0x8ACC8C0)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_ONSCENEINTERACTIVEACTIONNOTIFY_OFFSET UNITYSDK_OFFSET(0x8ACBF90)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_REBROADCASTALLADDED_OFFSET UNITYSDK_OFFSET(0x8ACC480)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_TRYSTOPOPENINVITE_OFFSET UNITYSDK_OFFSET(0x8ACC2E0)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE_TRYUPSERTOPENINVITE_OFFSET UNITYSDK_OFFSET(0x8ACBDC0)
#define MIHOYO_HYG_ENTITIES_REACTIONDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8ACC750)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionDataBase_TypeDefinitionIndex = 20450;

	class ReactionDataBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _activeInteractions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE__CTOR_OFFSET))(this);
		}

		::System::Boolean CanReactToMultiReaction(::System::UInt64 A7B8ECC5ED862156, ::System::UInt64 EABAE14B21158841)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_CANREACTTOMULTIREACTION_OFFSET))(this, A7B8ECC5ED862156, EABAE14B21158841);
		}

		::System::Boolean TryUpsertOpenInvite(::System::UInt32 F81B5A7F1F3C11B0, ::System::UInt32 BE5EC0C8D5635B77, ::System::UInt32 FFE006310E0681EA, ::System::Int64 BBFE9501F9001DD2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_TRYUPSERTOPENINVITE_OFFSET))(this, F81B5A7F1F3C11B0, BE5EC0C8D5635B77, FFE006310E0681EA, BBFE9501F9001DD2);
		}

		::System::Boolean TryStopOpenInvite(::System::UInt32 BE5EC0C8D5635B77)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_TRYSTOPOPENINVITE_OFFSET))(this, BE5EC0C8D5635B77);
		}

		::System::Void RebroadcastAllAdded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_REBROADCASTALLADDED_OFFSET))(this);
		}

		::System::Void ClearOnSceneChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_CLEARONSCENECHANGE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::ReactionDataBase_InteractiveActionInfo* GetInteractionInfo(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::miHoYo::HYG::Entities::ReactionDataBase_InteractiveActionInfo*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_GETINTERACTIONINFO_OFFSET))(this, FFD02C3754DD2B09);
		}

		::System::Void GetInteractionInfosNonAlloc(::System::Collections::Generic::List_1<::System::Object*>* EA6177800D431D49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_GETINTERACTIONINFOSNONALLOC_OFFSET))(this, EA6177800D431D49);
		}

		::System::Void OnSceneInteractiveActionNotify(::Proto::SceneInteractiveActionNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONDATABASE_ONSCENEINTERACTIVEACTIONNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}
	};
}

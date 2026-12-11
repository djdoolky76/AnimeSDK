#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/A22D9EA03D90E357.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_ABORT_OFFSET UNITYSDK_OFFSET(0xAB86960)
#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_DESTROY_OFFSET UNITYSDK_OFFSET(0xAB86A90)
#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_FIREDEFERREDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xAB865C0)
#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_GETNEXTID_OFFSET UNITYSDK_OFFSET(0xAB868C0)
#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_INIT_OFFSET UNITYSDK_OFFSET(0xAB86B30)
#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_UNLOAD_OFFSET UNITYSDK_OFFSET(0xAB86780)
#define MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB86710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAssetLoadingHelper_TypeDefinitionIndex = 4345;

	class EntityAssetLoadingHelper : public ::miHoYo::HYG::GlobalManager
	{
	public:
		::System::Collections::Generic::Queue_1<::System::UInt32>* _wrappersToFireCallback; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _wrappers; // 0x20
		::System::UInt32 _id; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER__CTOR_OFFSET))(this);
		}

		::System::Void FireDeferredCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_FIREDEFERREDCALLBACKS_OFFSET))(this);
		}

		::System::Void Unload(::A22D9EA03D90E357 F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::A22D9EA03D90E357))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_UNLOAD_OFFSET))(this, F879317972E7450D);
		}

		::System::UInt32 GetNextId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_GETNEXTID_OFFSET))(this);
		}

		::System::Void Abort(::A22D9EA03D90E357 F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::A22D9EA03D90E357))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_ABORT_OFFSET))(this, F879317972E7450D);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_DESTROY_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYASSETLOADINGHELPER_INIT_OFFSET))(this);
		}
	};
}

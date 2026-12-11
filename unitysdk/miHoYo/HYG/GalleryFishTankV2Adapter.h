#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class FishTankRuntime; }
namespace miHoYo::HYG { class GalleryFishResidentSnapshot; }

#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_AWAKE_OFFSET UNITYSDK_OFFSET(0x89F62A0)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_GETCREATUREENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x89F6680)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x89F6AD0)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x89F6A30)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x89F6EC0)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x89F6CD0)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_REFRESHCREATURE_OFFSET UNITYSDK_OFFSET(0x89F6C30)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_RESOLVERUNTIMEINPARENTTREE_OFFSET UNITYSDK_OFFSET(0x89F6420)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_RUNTIMETANKIDMATCHES_OFFSET UNITYSDK_OFFSET(0x89F67E0)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_TRYREGISTER_OFFSET UNITYSDK_OFFSET(0x89F5FF0)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x89F5D90)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATECREATURESBYGUIDS_OFFSET UNITYSDK_OFFSET(0x89F6B90)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATECREATURES_OFFSET UNITYSDK_OFFSET(0x89F6990)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATEFISHRESIDENTS_OFFSET UNITYSDK_OFFSET(0x89F6D80)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATE_OFFSET UNITYSDK_OFFSET(0x89F5F20)
#define MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0x89F6B70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankV2Adapter_TypeDefinitionIndex = 20154;

	class GalleryFishTankV2Adapter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 _fishTankId; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::FishTankRuntime* _runtime; // 0x28
		::System::Single _registrationRetrySeconds; // 0x30
		::System::Boolean _registered; // 0x34
		::System::Boolean _registrationPending; // 0x35
		::System::Byte _padding1[0x2];
		::System::Single _registrationRetryDeadline; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER__CTOR_OFFSET))(this);
		}

		::System::Void Unregister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UNREGISTER_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATE_OFFSET))(this);
		}

		::System::Boolean TryRegister()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_TRYREGISTER_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_AWAKE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetCreatureEntityByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_GETCREATUREENTITYBYCONFIGID_OFFSET))(this, A798D77589A1327C);
		}

		::miHoYo::HYG::FishTankRuntime* ResolveRuntimeInParentTree(::UnityEngine::Transform* A8BA3DF72DCA74F3)
		{
			return ((::miHoYo::HYG::FishTankRuntime*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_RESOLVERUNTIMEINPARENTTREE_OFFSET))(this, A8BA3DF72DCA74F3);
		}

		::System::Void UpdateCreatures(::System::Collections::Generic::List_1<::System::UInt32>* B8C21C367D7C03A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATECREATURES_OFFSET))(this, B8C21C367D7C03A6);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Transform* GetTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_GETTRANSFORM_OFFSET))(this);
		}

		::System::Boolean RuntimeTankIdMatches(::miHoYo::HYG::FishTankRuntime* E97660F9B7E116D7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FishTankRuntime*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_RUNTIMETANKIDMATCHES_OFFSET))(this, E97660F9B7E116D7);
		}

		::System::Void UpdateCreaturesByGuids(::System::Collections::Generic::List_1<::System::UInt64>* B8C21C367D7C03A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATECREATURESBYGUIDS_OFFSET))(this, B8C21C367D7C03A6);
		}

		::System::Void RefreshCreature(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_REFRESHCREATURE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateFishResidents(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GalleryFishResidentSnapshot*>* A3072335DB17D9E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GalleryFishResidentSnapshot*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_UPDATEFISHRESIDENTS_OFFSET))(this, A3072335DB17D9E1);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKV2ADAPTER_ONDISABLE_OFFSET))(this);
		}
	};
}

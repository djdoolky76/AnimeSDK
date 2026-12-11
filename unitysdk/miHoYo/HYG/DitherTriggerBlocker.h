#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_DITHERTRIGGERBLOCKER_GET_ENTITYBUFFER_OFFSET UNITYSDK_OFFSET(0x88DC890)
#define MIHOYO_HYG_DITHERTRIGGERBLOCKER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x88DD770)
#define MIHOYO_HYG_DITHERTRIGGERBLOCKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88DD520)
#define MIHOYO_HYG_DITHERTRIGGERBLOCKER_SHARESSAMEPARENT_OFFSET UNITYSDK_OFFSET(0x88DD270)
#define MIHOYO_HYG_DITHERTRIGGERBLOCKER_UPDATE_OFFSET UNITYSDK_OFFSET(0x88DC8E0)
#define MIHOYO_HYG_DITHERTRIGGERBLOCKER__CCTOR_OFFSET UNITYSDK_OFFSET(0x88DD6C0)
#define MIHOYO_HYG_DITHERTRIGGERBLOCKER__CTOR_OFFSET UNITYSDK_OFFSET(0x88DC8A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DitherTriggerBlocker_TypeDefinitionIndex = 19622;

	class DitherTriggerBlocker : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::DitherTriggerBlocker*>** StaticGet_blockList()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::DitherTriggerBlocker*>**)Il2CppClass::FromTypeDefinitionIndex(DitherTriggerBlocker_TypeDefinitionIndex)->GetStaticField(0x6870, 2);
		}
		// static const ::System::Int32 MaxQueryResultCount = 0x400; // 0x0
		::System::Collections::Generic::List_1<::System::UInt64>* _entityBuffer; // 0x20
		::UnityEngine::BoxCollider* boxCollider; // 0x28
		::Il2CppArray<::UnityEngine::Collider*>* _reuseColliderBuffer; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::UInt64>* get_EntityBuffer()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER_GET_ENTITYBUFFER_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER_ONENABLE_OFFSET))(this);
		}

		static ::System::Boolean SharesSameParent(::UnityEngine::Transform* A8BA3DF72DCA74F3, ::UnityEngine::Transform* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER_SHARESSAMEPARENT_OFFSET))(A8BA3DF72DCA74F3, EA7DFFDE8620248D);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DITHERTRIGGERBLOCKER_ONDISABLE_OFFSET))(this);
		}
	};
}

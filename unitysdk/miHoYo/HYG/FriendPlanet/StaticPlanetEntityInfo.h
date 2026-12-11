#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_ADDCHILDENTITY_OFFSET UNITYSDK_OFFSET(0xD44CD90)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_DESTROYALLIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xD44D090)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_DESTROYALL_OFFSET UNITYSDK_OFFSET(0xD44C8C0)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_GET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xD44D080)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_ISVALID_OFFSET UNITYSDK_OFFSET(0xD44C700)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xD44D530)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_SET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xD44D070)
#define MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD44D010)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int StaticPlanetEntityInfo_TypeDefinitionIndex = 18517;

	class StaticPlanetEntityInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* ChildEntities; // 0x10
		::miHoYo::HYG::Entities::Entity PlanetEntity; // 0x18
		::System::Boolean _IsDestroyed_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 RotateCoroutine; // 0x2C

		::System::Void _ctor(::miHoYo::HYG::Entities::Entity B49D8C231286541A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO__CTOR_OFFSET))(this, B49D8C231286541A);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_ISVALID_OFFSET))(this);
		}

		::System::Void DestroyAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_DESTROYALL_OFFSET))(this);
		}

		::System::Void AddChildEntity(::miHoYo::HYG::Entities::Entity F31620D915D5EC19)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_ADDCHILDENTITY_OFFSET))(this, F31620D915D5EC19);
		}

		::System::Void set_IsDestroyed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_SET_ISDESTROYED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDestroyed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_GET_ISDESTROYED_OFFSET))(this);
		}

		::System::Void DestroyAllImmediately()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_DESTROYALLIMMEDIATELY_OFFSET))(this);
		}

		::System::Void SetActive(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_STATICPLANETENTITYINFO_SETACTIVE_OFFSET))(this, E6B76E4E056B1DF3);
		}
	};
}

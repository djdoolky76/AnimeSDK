#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ED0FA536D910A8D1_A6DFAF915176DF2D_OFFSET UNITYSDK_OFFSET(0xCA58500)
#define MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ED0FA536D910A8D1__CTOR_OFFSET UNITYSDK_OFFSET(0xCA57400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYPlanetFactory_ED0FA536D910A8D1_TypeDefinitionIndex = 1487;

	class MiniPlanetDIYPlanetFactory_ED0FA536D910A8D1 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* EC9042A8CB77D7C8; // 0x10
		::miHoYo::HYG::Entities::Entity B49D8C231286541A; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ED0FA536D910A8D1__CTOR_OFFSET))(this);
		}

		::System::Void A6DFAF915176DF2D(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYPLANETFACTORY_ED0FA536D910A8D1_A6DFAF915176DF2D_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}

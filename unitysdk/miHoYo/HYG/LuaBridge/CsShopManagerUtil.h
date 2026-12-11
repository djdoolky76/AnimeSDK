#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL_ENTERTVSHOPPING_OFFSET UNITYSDK_OFFSET(0xB9EC440)
#define MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL_EXITTVSHOPPING_OFFSET UNITYSDK_OFFSET(0xB9EC580)
#define MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB9EC4F0)
#define MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB9EC4E0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsShopManagerUtil_TypeDefinitionIndex = 1119;

	class CsShopManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void EnterTVShopping(::System::Action* B3D271288425E9AB, ::System::Boolean A98AF403C093F6CD)
		{
			return ((::System::Void(*)(::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL_ENTERTVSHOPPING_OFFSET))(B3D271288425E9AB, A98AF403C093F6CD);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void ExitTVShopping()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHOPMANAGERUTIL_EXITTVSHOPPING_OFFSET))();
		}
	};
}

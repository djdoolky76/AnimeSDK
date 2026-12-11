#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class NpcHangoutGameContext; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_GETACTIVEHANGOUTIDS_OFFSET UNITYSDK_OFFSET(0x8825540)
#define MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_GETFIRSTUNSTARTEDHANGOUTID_OFFSET UNITYSDK_OFFSET(0x8825790)
#define MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_GETUICONTEXT_OFFSET UNITYSDK_OFFSET(0x8825420)
#define MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x88258B0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_REQUESTFAILFROMUI_OFFSET UNITYSDK_OFFSET(0x8825660)
#define MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8825A20)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcHangoutGameManagerUtil_TypeDefinitionIndex = 19324;

	class CsNpcHangoutGameManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::NpcHangoutGameContext* GetUIContext(::System::UInt32 F094422558565788)
		{
			return ((::miHoYo::HYG::Entities::NpcHangoutGameContext*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_GETUICONTEXT_OFFSET))(F094422558565788);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetActiveHangoutIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_GETACTIVEHANGOUTIDS_OFFSET))();
		}

		static ::System::Void RequestFailFromUI(::System::UInt32 F094422558565788, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_REQUESTFAILFROMUI_OFFSET))(F094422558565788, B3D271288425E9AB);
		}

		static ::System::UInt32 GetFirstUnstartedHangoutId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_GETFIRSTUNSTARTEDHANGOUTID_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCHANGOUTGAMEMANAGERUTIL_ISNULL_OFFSET))();
		}
	};
}

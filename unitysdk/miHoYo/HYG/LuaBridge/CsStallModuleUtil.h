#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_GETSLOTREDEEMEDSTATUS_OFFSET UNITYSDK_OFFSET(0xBF3D500)
#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_GET_REDEEMEDSLOTMAP_OFFSET UNITYSDK_OFFSET(0xBF3D450)
#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xBF3D300)
#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_SET_REDEEMEDSLOTMAP_OFFSET UNITYSDK_OFFSET(0xBF3D220)
#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_STALLREDEEMEDSTATUS_OFFSET UNITYSDK_OFFSET(0xBF3D0B0)
#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_STALLREDEEMREQ_OFFSET UNITYSDK_OFFSET(0xBF3CF30)
#define MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBF3D0A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsStallModuleUtil_TypeDefinitionIndex = 11170;

	class CsStallModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void StallRedeemReq(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_STALLREDEEMREQ_OFFSET))(F9DDC8252BE69B4E);
		}

		static ::System::Void StallRedeemedStatus(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_STALLREDEEMEDSTATUS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void set_RedeemedSlotMap(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_SET_REDEEMEDSLOTMAP_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* get_RedeemedSlotMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_GET_REDEEMEDSLOTMAP_OFFSET))();
		}

		static ::System::Boolean GetSlotRedeemedStatus(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTALLMODULEUTIL_GETSLOTREDEEMEDSTATUS_OFFSET))(F9DDC8252BE69B4E);
		}
	};
}

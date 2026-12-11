#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class MallGoods; }
namespace Proto { class RechargeRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MallData; }

#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_BUY_OFFSET UNITYSDK_OFFSET(0xAB0ED50)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_CLEARGETPRODUCTCB_OFFSET UNITYSDK_OFFSET(0xAB0F3A0)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_GETMALLSHOPDATA_OFFSET UNITYSDK_OFFSET(0xAB0EF70)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_GET_MALLDATA_OFFSET UNITYSDK_OFFSET(0xAB0EEC0)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_GET_SDKPRODUCTGOT_OFFSET UNITYSDK_OFFSET(0xAB0F510)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xAB0F250)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_ONRECHARGERSP_OFFSET UNITYSDK_OFFSET(0xAB0F0E0)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_SET_MALLDATA_OFFSET UNITYSDK_OFFSET(0xAB0F690)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_SET_SDKPRODUCTGOT_OFFSET UNITYSDK_OFFSET(0xAB0F5C0)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_TRYGETPRODUCT_OFFSET UNITYSDK_OFFSET(0xAB0EBE0)
#define MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAB0F500)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsMallModuleUtil_TypeDefinitionIndex = 4110;

	class CsMallModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void TryGetProduct(::System::Action_1<::miHoYo::HYG::MallData*>* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::System::Action_1<::miHoYo::HYG::MallData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_TRYGETPRODUCT_OFFSET))(BF13A1A710717AD3);
		}

		static ::System::Void Buy(::System::String* B829B8A217375170)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_BUY_OFFSET))(B829B8A217375170);
		}

		static ::miHoYo::HYG::MallData* get_mallData()
		{
			return ((::miHoYo::HYG::MallData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_GET_MALLDATA_OFFSET))();
		}

		static ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MallGoods*>* GetMallShopData(::System::UInt32 F001312809ED3B48)
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MallGoods*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_GETMALLSHOPDATA_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void OnRechargeRsp(::Proto::RechargeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::Proto::RechargeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_ONRECHARGERSP_OFFSET))(B211F7802949BF11);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void ClearGetProductCb()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_CLEARGETPRODUCTCB_OFFSET))();
		}

		static ::System::Boolean get_sdkProductGot()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_GET_SDKPRODUCTGOT_OFFSET))();
		}

		static ::System::Void set_sdkProductGot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_SET_SDKPRODUCTGOT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_mallData(::miHoYo::HYG::MallData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::MallData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMALLMODULEUTIL_SET_MALLDATA_OFFSET))(E195662459BB85EA);
		}
	};
}

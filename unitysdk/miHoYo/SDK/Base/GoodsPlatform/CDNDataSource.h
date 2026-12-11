#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_FILTERGOODSLIST_OFFSET UNITYSDK_OFFSET(0x14069310)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTALLSONYPRODUCTID_OFFSET UNITYSDK_OFFSET(0x14068A20)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTGOODSLIST_OFFSET UNITYSDK_OFFSET(0x14068C20)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14068A10)

namespace MiHoYo::SDK::Base::GoodsPlatform
{
	inline static constexpr unsigned int CDNDataSource_TypeDefinitionIndex = 45177;

	class CDNDataSource : public ::System::Object
	{
	public:
		// static const ::System::Int32 CDN_DATA_RESPONSE_OK = 0x3E8; // 0x0
		// static const ::System::String* PAY_LISTGOODS_CND_RESPONSE; // 0x0
		// static const ::System::String* SONY; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE__CTOR_OFFSET))(this);
		}

		static ::System::Void RequestAllSonyProductID(::System::Action_3<::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONArray*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_3<::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONArray*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTALLSONYPRODUCTID_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void RequestGoodsList(::MiHoYo::SDK::JSONObject* E6C10BBEC28CCC75, ::System::Action_3<::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONObject*, ::System::Action_3<::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTGOODSLIST_OFFSET))(E6C10BBEC28CCC75, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::JSONArray* FilterGoodsList(::MiHoYo::SDK::JSONObject* E6C10BBEC28CCC75, ::MiHoYo::SDK::JSONArray* EBB80692772A467F)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::MiHoYo::SDK::JSONObject*, ::MiHoYo::SDK::JSONArray*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_FILTERGOODSLIST_OFFSET))(E6C10BBEC28CCC75, EBB80692772A467F);
		}
	};
}

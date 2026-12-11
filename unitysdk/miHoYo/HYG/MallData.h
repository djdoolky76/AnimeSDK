#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MallShopType.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class MallGoods; }
namespace Proto { class MallShop; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class MallProduct; }

#define MIHOYO_HYG_MALLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xB62E4B0)
#define MIHOYO_HYG_MALLDATA_GETMALLSHOPDATA_OFFSET UNITYSDK_OFFSET(0xB62E750)
#define MIHOYO_HYG_MALLDATA_UPDATEMALLSHOPDATA_OFFSET UNITYSDK_OFFSET(0xB62E1A0)
#define MIHOYO_HYG_MALLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB62E410)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MallData_TypeDefinitionIndex = 8269;

	class MallData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::Proto::MallShopType, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MallGoods*>*>* mallShopData; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::MallProduct*>* products; // 0x18
		::System::String* currency; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLDATA__CTOR_OFFSET))(this);
		}

		::System::Void UpdateMallShopData(::Proto::MallShopType F001312809ED3B48, ::Proto::MallShop* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallShopType, ::Proto::MallShop*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLDATA_UPDATEMALLSHOPDATA_OFFSET))(this, F001312809ED3B48, AB86B43DFE29D347);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLDATA_CLEAR_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MallGoods*>* GetMallShopData(::System::UInt32 F001312809ED3B48)
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MallGoods*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MALLDATA_GETMALLSHOPDATA_OFFSET))(this, F001312809ED3B48);
		}
	};
}

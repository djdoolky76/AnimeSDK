#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignReqCfg.h"

namespace Proto { class CoBuildRecord; }
namespace Proto { class HouseOrder; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_MITAIMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x85D9A10)
#define MIHOYO_HYG_MITAIMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x85D9A30)
#define MIHOYO_HYG_MITAIMODULE___C__GETCOBUILDRECORDLISTBYNPCID_B__37_0_OFFSET UNITYSDK_OFFSET(0x85D9E10)
#define MIHOYO_HYG_MITAIMODULE___C__GETCOBUILDRECORDLIST_B__36_0_OFFSET UNITYSDK_OFFSET(0x85D9DD0)
#define MIHOYO_HYG_MITAIMODULE___C__GETHOUSEORDERREQLIST_B__94_0_OFFSET UNITYSDK_OFFSET(0x85DA640)
#define MIHOYO_HYG_MITAIMODULE___C__GETMITAIAPPORDERPANELORDERLIST_B__34_0_OFFSET UNITYSDK_OFFSET(0x85D9CF0)
#define MIHOYO_HYG_MITAIMODULE___C__GETMITAIORDERPANELDATALIST_B__32_0_OFFSET UNITYSDK_OFFSET(0x85D9A40)
#define MIHOYO_HYG_MITAIMODULE___C__GETORDERBYHOUSEENTITYGUID_B__38_0_OFFSET UNITYSDK_OFFSET(0x85DA370)
#define MIHOYO_HYG_MITAIMODULE___C__GETTRACKINFOFORMIYOUZHU_B__103_0_OFFSET UNITYSDK_OFFSET(0x85DA790)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c_TypeDefinitionIndex = 147;

	class MiTaiModule___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>** StaticGet___9__103_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60A0, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>** StaticGet___9__94_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60A8, 2);
		}
		static ::System::Comparison_1<::Proto::HouseOrder*>** StaticGet___9__38_0()
		{
			return (::System::Comparison_1<::Proto::HouseOrder*>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60B0, 2);
		}
		static ::System::Comparison_1<::Proto::CoBuildRecord*>** StaticGet___9__37_0()
		{
			return (::System::Comparison_1<::Proto::CoBuildRecord*>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60B8, 2);
		}
		static ::System::Comparison_1<::Proto::CoBuildRecord*>** StaticGet___9__36_0()
		{
			return (::System::Comparison_1<::Proto::CoBuildRecord*>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60C0, 2);
		}
		static ::System::Comparison_1<::Proto::HouseOrder*>** StaticGet___9__34_0()
		{
			return (::System::Comparison_1<::Proto::HouseOrder*>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60C8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60D0, 2);
		}
		static ::System::Comparison_1<::Proto::HouseOrder*>** StaticGet___9__32_0()
		{
			return (::System::Comparison_1<::Proto::HouseOrder*>**)Il2CppClass::FromTypeDefinitionIndex(MiTaiModule___c_TypeDefinitionIndex)->GetStaticField(0x60D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetMiTaiOrderPanelDataList_b__32_0(::Proto::HouseOrder* A716284B5174A581, ::Proto::HouseOrder* EA1938CE43663CD3)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::HouseOrder*, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETMITAIORDERPANELDATALIST_B__32_0_OFFSET))(this, A716284B5174A581, EA1938CE43663CD3);
		}

		::System::Int32 _GetMiTaiAppOrderPanelOrderList_b__34_0(::Proto::HouseOrder* A716284B5174A581, ::Proto::HouseOrder* EA1938CE43663CD3)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::HouseOrder*, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETMITAIAPPORDERPANELORDERLIST_B__34_0_OFFSET))(this, A716284B5174A581, EA1938CE43663CD3);
		}

		::System::Int32 _GetCoBuildRecordList_b__36_0(::Proto::CoBuildRecord* B1C058D5FF8D4FD9, ::Proto::CoBuildRecord* A9F7B400F24B9CD3)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::CoBuildRecord*, ::Proto::CoBuildRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETCOBUILDRECORDLIST_B__36_0_OFFSET))(this, B1C058D5FF8D4FD9, A9F7B400F24B9CD3);
		}

		::System::Int32 _GetCoBuildRecordListByNpcId_b__37_0(::Proto::CoBuildRecord* B1C058D5FF8D4FD9, ::Proto::CoBuildRecord* A9F7B400F24B9CD3)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::CoBuildRecord*, ::Proto::CoBuildRecord*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETCOBUILDRECORDLISTBYNPCID_B__37_0_OFFSET))(this, B1C058D5FF8D4FD9, A9F7B400F24B9CD3);
		}

		::System::Int32 _GetOrderByHouseEntityGuid_b__38_0(::Proto::HouseOrder* B0B504433BD19049, ::Proto::HouseOrder* BB3C004A40F4E816)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::HouseOrder*, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETORDERBYHOUSEENTITYGUID_B__38_0_OFFSET))(this, B0B504433BD19049, BB3C004A40F4E816);
		}

		::System::Int32 _GetHouseOrderReqList_b__94_0(::miHoYo::HYG::ExcelData::BNpcDesignReqCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETHOUSEORDERREQLIST_B__94_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _GetTrackInfoForMiYouZhu_b__103_0(::miHoYo::HYG::ExcelData::BNpcDesignReqCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__GETTRACKINFOFORMIYOUZHU_B__103_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}

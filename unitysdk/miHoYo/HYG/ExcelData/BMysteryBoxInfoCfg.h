#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D9A70)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63D9850)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63D9920)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_COSTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x63D9170)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_COSTITEMID_OFFSET UNITYSDK_OFFSET(0x63D9E30)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63D97B0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x63D9B40)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x63D9710)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0x63D9660)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63D9E20)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63D9210)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63D9390)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63D9700)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63D9ED0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63D9CB0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63D9BE0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63D9220)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63D9410)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63D95A0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63D9FA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMysteryBoxInfoCfg_TypeDefinitionIndex = 29431;

	struct alignas(4) BMysteryBoxInfoCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_costitemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_COSTITEMCOUNT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_slotnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_SLOTNUM_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_rewardcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_REWARDCOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_costitemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_GET_COSTITEMID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXINFOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}

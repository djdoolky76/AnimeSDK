#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67F5DD0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67F6230)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67F5C80)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67F5BE0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x67F6310)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67F63B0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67F65F0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67F5EA0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67F6300)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67F6480)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67F5F20)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67F6160)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67F5FF0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67F5A50)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67F63C0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67F5790)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMysteryBoxTimesWeightCfg_TypeDefinitionIndex = 26639;

	struct alignas(4) BMysteryBoxTimesWeightCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET_WEIGHT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

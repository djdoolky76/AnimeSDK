#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD4B00)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BD4C70)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7BD4D50)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET_TRIGGERCD_OFFSET UNITYSDK_OFFSET(0x7BD4BD0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET_TRIGGERID_OFFSET UNITYSDK_OFFSET(0x7BD4750)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET_TRIGGERMAX_OFFSET UNITYSDK_OFFSET(0x7BD4EA0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BD4D40)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BD42F0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BD4260)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BD42E0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD4960)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BD40F0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD4A30)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BD47F0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BD45C0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7BD4030)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7BD4300)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAffairTriggerControlCfg_TypeDefinitionIndex = 38097;

	struct alignas(4) BAffairTriggerControlCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FDC37290106538A2, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FDC37290106538A2, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_triggerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET_TRIGGERID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_triggercd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET_TRIGGERCD_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_triggermax()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFG_GET_TRIGGERMAX_OFFSET))(this);
		}
	};
}

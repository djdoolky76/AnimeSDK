#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BED650)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BED910)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7BEDDC0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET_DROPLIMITTYPE_OFFSET UNITYSDK_OFFSET(0x7BED870)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7BED5B0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0x7BED000)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BED9E0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BEDDA0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BED720)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BEDDB0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BEDAC0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BED7A0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BEDC30)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BED9F0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BED420)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7BED0A0)
#define MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7BED160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemDropLimitCfg_TypeDefinitionIndex = 38173;

	struct alignas(4) BItemDropLimitCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_number()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET_NUMBER_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BItemDropLimitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemDropLimitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemDropLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemDropLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDropLimitCfg, ::miHoYo::HYG::ExcelData::BItemDropLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_droplimittype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET_DROPLIMITTYPE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemDropLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemDropLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDropLimitCfg, ::miHoYo::HYG::ExcelData::BItemDropLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemDropLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDropLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDropLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDropLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemDropLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDropLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDropLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDropLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BItemDropLimitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemDropLimitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDROPLIMITCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

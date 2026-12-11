#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6597360)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6596B70)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65970A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6596820)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET_GROUPTEXT_OFFSET UNITYSDK_OFFSET(0x6596AB0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET_TEXTID_GROUPTEXT_OFFSET UNITYSDK_OFFSET(0x65967A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6597440)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6597090)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6596A30)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6597430)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65971F0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65966D0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65968C0)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6596540)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6596F00)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6596610)
#define MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6596C40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReportStructureCfg_TypeDefinitionIndex = 30379;

	struct alignas(4) BReportStructureCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReportStructureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportStructureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfg, ::miHoYo::HYG::ExcelData::BReportStructureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReportStructureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportStructureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfg, ::miHoYo::HYG::ExcelData::BReportStructureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_grouptext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET_TEXTID_GROUPTEXT_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET_GROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReportStructureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_grouptext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET_GROUPTEXT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BReportStructureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BReportStructureCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReportStructureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportStructureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportStructureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BReportStructureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReportStructureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTSTRUCTURECFG_GET___BB_OFFSET))(this);
		}
	};
}

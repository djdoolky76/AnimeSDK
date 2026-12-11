#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FDA770)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FDBA10)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FDB3E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6FDB090)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_RECORDMULTITEXT_OFFSET UNITYSDK_OFFSET(0x6FDAD00)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_RECORDSINTEXT_OFFSET UNITYSDK_OFFSET(0x6FDB7E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0x6FDB8A0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_TEXTID_RECORDMULTITEXT_OFFSET UNITYSDK_OFFSET(0x6FDA6F0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_TEXTID_RECORDSINTEXT_OFFSET UNITYSDK_OFFSET(0x6FDAC80)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FDADC0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FDB130)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FDA840)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FDB7D0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FDBAE0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FDB940)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FDBC50)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FDAB10)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FDA8C0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FDAA50)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FDADD0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FDB140)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FDB530)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlantingRecordCfg_TypeDefinitionIndex = 35245;

	struct alignas(4) BPlantingRecordCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::EEF2130EE90ED77F get_textid_recordmultitext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_TEXTID_RECORDMULTITEXT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlantingRecordCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingRecordCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlantingRecordCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_recordsintext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_TEXTID_RECORDSINTEXT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_recordmultitext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_RECORDMULTITEXT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlantingRecordCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingRecordCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_recordsintext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_RECORDSINTEXT_OFFSET))(this);
		}

		::System::UInt32 get_recordtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_RECORDTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlantingRecordCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingRecordCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfg, ::miHoYo::HYG::ExcelData::BPlantingRecordCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlantingRecordCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlantingRecordCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingRecordCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfg, ::miHoYo::HYG::ExcelData::BPlantingRecordCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

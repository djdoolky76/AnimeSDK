#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_DATATYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6868690)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_DATATYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6868380)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6867E90)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6868210)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6868890)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_BLUEPRINTID_OFFSET UNITYSDK_OFFSET(0x68689E0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x6868440)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_DELETEPERIOD_OFFSET UNITYSDK_OFFSET(0x6868480)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x68682E0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6867DF0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6868BF0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_RECORDCAP_OFFSET UNITYSDK_OFFSET(0x68685F0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_RECORDENTITYID_OFFSET UNITYSDK_OFFSET(0x6868160)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6868150)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68678D0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6867F60)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6868200)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6868520)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6867FE0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6868A80)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68687C0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6867C60)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68678E0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68679A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpEntityRecordCfg_TypeDefinitionIndex = 31799;

	struct alignas(4) BSpEntityRecordCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSpEntityRecordCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpEntityRecordCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_recordentityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_RECORDENTITYID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_entityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_ENTITYID_OFFSET))(this);
		}

		::System::Boolean datatype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_DATATYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_datatype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_DATATYPE_OFFSET))(this);
		}

		::System::UInt32 get_deleteperiod()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_DELETEPERIOD_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_recordcap()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_RECORDCAP_OFFSET))(this);
		}

		::System::Boolean datatype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_DATATYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_blueprintid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_BLUEPRINTID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpEntityRecordCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpEntityRecordCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFG_GET_NPCID_OFFSET))(this);
		}
	};
}

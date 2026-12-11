#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6302BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6302AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63024B0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_CREATE_FURNITURE_TASK_ID_OFFSET UNITYSDK_OFFSET(0x6302FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_DIR_OFFSET UNITYSDK_OFFSET(0x6303120)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_HOUSE_LEVEL_OFFSET UNITYSDK_OFFSET(0x6302340)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6302600)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_NPC_ID_OFFSET UNITYSDK_OFFSET(0x6302170)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_PLANE_ENTITY_ID_OFFSET UNITYSDK_OFFSET(0x63031C0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_PLANE_ID_OFFSET UNITYSDK_OFFSET(0x6302D10)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_RECORD_TASK_ID_OFFSET UNITYSDK_OFFSET(0x6303320)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_TAG_NAME_OFFSET UNITYSDK_OFFSET(0x6303600)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_X_OFFSET UNITYSDK_OFFSET(0x6303060)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_Y_OFFSET UNITYSDK_OFFSET(0x6302F20)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6303110)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6303100)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6302C90)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63024A0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6302DB0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63020A0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6303490)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63033C0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_TAG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6302210)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_TAG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63023E0)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6302960)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6303260)
#define MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63026A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcRenovationCfg_TypeDefinitionIndex = 28916;

	struct alignas(4) BNpcRenovationCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcRenovationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcRenovationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcRenovationCfg, ::miHoYo::HYG::ExcelData::BNpcRenovationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npc_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_NPC_ID_OFFSET))(this);
		}

		::System::Boolean tag_name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_TAG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_house_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_HOUSE_LEVEL_OFFSET))(this);
		}

		::System::Boolean tag_name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_TAG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcRenovationCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcRenovationCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_plane_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_PLANE_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcRenovationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcRenovationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcRenovationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcRenovationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_Y_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_create_furniture_task_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_CREATE_FURNITURE_TASK_ID_OFFSET))(this);
		}

		::System::Int32 get_x()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_X_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_dir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_DIR_OFFSET))(this);
		}

		::System::UInt32 get_plane_entity_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_PLANE_ENTITY_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcRenovationCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcRenovationCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_record_task_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_RECORD_TASK_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcRenovationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcRenovationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcRenovationCfg, ::miHoYo::HYG::ExcelData::BNpcRenovationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcRenovationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcRenovationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcRenovationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcRenovationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCRENOVATIONCFG_GET_TAG_NAME_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_DESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7482A20)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_DESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7483080)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7483930)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74833F0)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7482720)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_CAFEID_OFFSET UNITYSDK_OFFSET(0x74831E0)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x7483590)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7482870)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7482910)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x7482B50)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_SUGERRATIO_OFFSET UNITYSDK_OFFSET(0x7483280)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_TEMP_OFFSET UNITYSDK_OFFSET(0x7483890)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x7483140)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7482570)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7482950)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7482D60)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7482640)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7482F50)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7482960)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74834C0)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7482DE0)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7483320)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7482BF0)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7482650)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7482580)
#define MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74835D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCafereactionCfg_TypeDefinitionIndex = 37587;

	struct alignas(4) BCafereactionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCafereactionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCafereactionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean desc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_DESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_reactionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_REACTIONID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCafereactionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCafereactionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCafereactionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCafereactionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCafereactionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCafereactionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCafereactionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCafereactionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean desc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_DESC_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_cafeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_CAFEID_OFFSET))(this);
		}

		::System::UInt32 get_sugerratio()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_SUGERRATIO_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCafereactionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCafereactionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCafereactionCfg, ::miHoYo::HYG::ExcelData::BCafereactionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCafereactionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCafereactionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCafereactionCfg, ::miHoYo::HYG::ExcelData::BCafereactionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_DESC_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCafereactionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCafereactionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Single get_temp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_GET_TEMP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAFEREACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

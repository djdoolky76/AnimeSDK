#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67939F0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67937A0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67935B0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_CONDITIONPARAM_OFFSET UNITYSDK_OFFSET(0x6793700)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_ENABLESWITCH_OFFSET UNITYSDK_OFFSET(0x6792F50)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6792EB0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_REC_TYPE_OFFSET UNITYSDK_OFFSET(0x67934A0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6793870)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6792BE0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6793180)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6792BD0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6793200)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6792FF0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6793880)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67934E0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_REC_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6793370)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_REC_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67930C0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6792980)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6792B10)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6792BF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecConditionCfg_TypeDefinitionIndex = 31572;

	struct alignas(4) BRecConditionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BRecConditionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecConditionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRecConditionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecConditionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_enableswitch()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_ENABLESWITCH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecConditionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecConditionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfg, ::miHoYo::HYG::ExcelData::BRecConditionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean rec_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_REC_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecConditionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean rec_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_REC_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_rec_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_REC_TYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecConditionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecConditionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfg, ::miHoYo::HYG::ExcelData::BRecConditionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_conditionparam()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET_CONDITIONPARAM_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecConditionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

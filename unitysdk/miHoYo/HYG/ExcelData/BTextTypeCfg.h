#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D5050)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74D4F80)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74D4450)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x74D45A0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET_TYPEASABOVE_OFFSET UNITYSDK_OFFSET(0x74D43B0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET_TYPEASBELOW_OFFSET UNITYSDK_OFFSET(0x74D4D70)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74D4C90)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74D43A0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74D4AA0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74D4640)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74D4E10)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74D42D0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74D4CA0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74D4B20)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74D4910)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x74D49E0)
#define MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74D4650)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTextTypeCfg_TypeDefinitionIndex = 37790;

	struct alignas(4) BTextTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTextTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTextTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTextTypeCfg, ::miHoYo::HYG::ExcelData::BTextTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_typeasabove()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET_TYPEASABOVE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTextTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B3BD9BDAFC3032D4, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTextTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B3BD9BDAFC3032D4, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTextTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTextTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTextTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTextTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTextTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTextTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTextTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTextTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTextTypeCfg, ::miHoYo::HYG::ExcelData::BTextTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_typeasbelow()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET_TYPEASBELOW_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTextTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTextTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTextTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTextTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_textid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_GET_TEXTID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTEXTTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

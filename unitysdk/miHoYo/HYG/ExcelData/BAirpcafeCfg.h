#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80D4140)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80D3EB0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80D4290)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80D40A0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x80D43F0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_SUGERRATIO_OFFSET UNITYSDK_OFFSET(0x80D3B90)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_TEMP_OFFSET UNITYSDK_OFFSET(0x80D3F80)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x80D4020)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80D3EA0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80D3D00)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80D4210)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80D43E0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80D44B0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80D3C30)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80D4A50)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80D48E0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80D3D10)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG___INIT_OFFSET UNITYSDK_OFFSET(0x80D3AD0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80D4620)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAirpcafeCfg_TypeDefinitionIndex = 40710;

	struct alignas(4) BAirpcafeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_sugerratio()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_SUGERRATIO_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAirpcafeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAirpcafeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfg, ::miHoYo::HYG::ExcelData::BAirpcafeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAirpcafeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAirpcafeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_temp()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_TEMP_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAirpcafeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BAirpcafeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAirpcafeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAirpcafeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAirpcafeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAirpcafeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfg, ::miHoYo::HYG::ExcelData::BAirpcafeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

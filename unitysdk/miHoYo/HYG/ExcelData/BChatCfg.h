#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCHATCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7009DA0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x700A360)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x700A210)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_INITIALCHOICE_OFFSET UNITYSDK_OFFSET(0x7009750)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONDES_OFFSET UNITYSDK_OFFSET(0x7009F40)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONID_OFFSET UNITYSDK_OFFSET(0x70096B0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONNAME_OFFSET UNITYSDK_OFFSET(0x7009E70)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x700A170)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_TEXTID_PERMISSIONDES_OFFSET UNITYSDK_OFFSET(0x7009D20)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_TEXTID_PERMISSIONNAME_OFFSET UNITYSDK_OFFSET(0x7009CA0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7009C90)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70097F0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7009970)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7009F30)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x700A500)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x700A000)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x700A430)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7009800)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70091A0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7009330)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70093F0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x700A5D0)
#define MIHOYO_HYG_EXCELDATA_BCHATCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70099F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BChatCfg_TypeDefinitionIndex = 35348;

	struct alignas(4) BChatCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BChatCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BChatCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BChatCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BChatCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_initialchoice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_INITIALCHOICE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BChatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_permissionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___BB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_permissionname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_TEXTID_PERMISSIONNAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_permissiondes()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_TEXTID_PERMISSIONDES_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_permissionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONNAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_permissiondes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONDES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BChatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_permissiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GET_PERMISSIONTYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BChatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfg, ::miHoYo::HYG::ExcelData::BChatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BChatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChatCfg, ::miHoYo::HYG::ExcelData::BChatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHATCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}
	};
}

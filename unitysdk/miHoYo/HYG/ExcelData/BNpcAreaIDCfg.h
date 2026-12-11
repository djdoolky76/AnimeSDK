#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC6120)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DC67E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DC62B0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DC6080)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6DC6540)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DC67D0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC6530)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DC5D40)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DC6650)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC6400)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC61F0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC68B0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DC6580)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC6A20)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DC6660)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DC5AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DC5C80)
#define MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DC5DC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcAreaIDCfg_TypeDefinitionIndex = 27004;

	struct alignas(4) BNpcAreaIDCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcAreaIDCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAreaIDCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcAreaIDCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAreaIDCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAreaIDCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAreaIDCfg, ::miHoYo::HYG::ExcelData::BNpcAreaIDCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAREAIDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMDBCFG_CLOTHNAME_OFFSET UNITYSDK_OFFSET(0x6DC8E20)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC90C0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_FOLDERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC85C0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_FOLDERNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC9920)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GETCLOTHNAME_OFFSET UNITYSDK_OFFSET(0x6DC8D00)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DC9740)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DC95F0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_CLOTHNAMELENGTH_OFFSET UNITYSDK_OFFSET(0x6DC9300)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_FOLDERNAME_OFFSET UNITYSDK_OFFSET(0x6DC8700)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DC89F0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6DC9810)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DC86F0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC8E10)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DC88B0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DC8C20)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC8F90)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC8930)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC9190)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DC8C30)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC9850)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DC8740)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DC8A90)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DC8500)
#define MIHOYO_HYG_EXCELDATA_BMDBCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DC9330)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMDBCfg_TypeDefinitionIndex = 27010;

	struct alignas(4) BMDBCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean foldername_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_FOLDERNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_foldername()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_FOLDERNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMDBCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMDBCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMDBCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMDBCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMDBCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfg, ::miHoYo::HYG::ExcelData::BMDBCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getclothname()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GETCLOTHNAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* clothname(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_CLOTHNAME_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMDBCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_clothnameLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_CLOTHNAMELENGTH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMDBCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMDBCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMDBCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMDBCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfg, ::miHoYo::HYG::ExcelData::BMDBCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean foldername_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFG_FOLDERNAME_IS_EMPTY_OFFSET))(this);
		}
	};
}

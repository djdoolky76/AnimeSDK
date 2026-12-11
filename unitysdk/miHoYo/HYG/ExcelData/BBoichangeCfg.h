#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E64670)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E645A0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E632F0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6E64740)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x6E63A20)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6E63250)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6E63990)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_PARA1_OFFSET UNITYSDK_OFFSET(0x6E64A10)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_PARA2_OFFSET UNITYSDK_OFFSET(0x6E64AC0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_TOITEMID_OFFSET UNITYSDK_OFFSET(0x6E638F0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6E64430)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E64AB0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E640A0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E63870)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E64890)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E644D0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E63BC0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E648A0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E63FD0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E636E0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E63B00)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E640B0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E63440)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E63D30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBoichangeCfg_TypeDefinitionIndex = 34876;

	struct alignas(4) BBoichangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BA9DBAFE436422B6, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BA9DBAFE436422B6, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_toitemid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_TOITEMID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_NAME_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_IDCFG_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBoichangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BBoichangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBoichangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BA9DBAFE436422B6, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BA9DBAFE436422B6, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBoichangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBoichangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfg, ::miHoYo::HYG::ExcelData::BBoichangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBoichangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BA9DBAFE436422B6, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBoichangeCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BA9DBAFE436422B6, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBoichangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBoichangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfg, ::miHoYo::HYG::ExcelData::BBoichangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBoichangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_para1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_PARA1_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_para2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFG_GET_PARA2_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT2_EQUALS_OFFSET UNITYSDK_OFFSET(0x63344B0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6334880)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT3_EQUALS_OFFSET UNITYSDK_OFFSET(0x63358B0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT3_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6334120)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x63342F0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6335340)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6334B70)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63350D0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63351A0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x63359E0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_COMPONENT2_OFFSET UNITYSDK_OFFSET(0x63340E0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_COMPONENT3_OFFSET UNITYSDK_OFFSET(0x63341E0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x6334FF0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6334D10)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_SUBNAME_OFFSET UNITYSDK_OFFSET(0x6335300)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x6335030)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6333F80)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6334420)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63352F0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6334430)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6334220)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6334EC0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6334230)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6335B30)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6334A00)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6334D50)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6334C40)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_SUBNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6335780)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_SUBNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6334940)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6333DF0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6334020)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6335400)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63345E0)
#define MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6333B50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BComponentTypeCfg_TypeDefinitionIndex = 29031;

	struct alignas(4) BComponentTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BComponentTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BComponentTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_component2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_COMPONENT2_OFFSET))(this);
		}

		::System::Boolean component3_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT3_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_component3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_COMPONENT3_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean component_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean component2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, FA2DC7BEF762974A);
		}

		::System::Boolean component2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT2_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean subname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_SUBNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BComponentTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComponentTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComponentTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComponentTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BComponentTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BComponentTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComponentTypeCfg, ::miHoYo::HYG::ExcelData::BComponentTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BComponentTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComponentTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComponentTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComponentTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_component()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_COMPONENT_OFFSET))(this);
		}

		::System::UInt32 get_subtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_SUBTYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_subname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_SUBNAME_OFFSET))(this);
		}

		::System::Boolean component_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GET_TYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BComponentTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::System::UInt32 B24ED795DD82F703, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BComponentTypeCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, B24ED795DD82F703, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean subname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_SUBNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean component3_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_COMPONENT3_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BComponentTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BComponentTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComponentTypeCfg, ::miHoYo::HYG::ExcelData::BComponentTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPONENTTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

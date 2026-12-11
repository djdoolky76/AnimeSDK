#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E6D70)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63E7230)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E6230)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORVALUE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63E6A80)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_DOORMATERIALPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E6100)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_DOORMATERIALPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63E67D0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E5FB0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63E6EA0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63E63B0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x63E6500)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_COLORNAME_OFFSET UNITYSDK_OFFSET(0x63E6360)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_COLORVALUE_OFFSET UNITYSDK_OFFSET(0x63E6960)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_DOORMATERIALPATH_OFFSET UNITYSDK_OFFSET(0x63E75C0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_MATERIALPATH_OFFSET UNITYSDK_OFFSET(0x63E5F70)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63E72F0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63E63A0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63E6080)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63E6A70)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_MATERIALPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E7100)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_MATERIALPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63E6CB0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63E6B40)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63E69A0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63E6890)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63E6660)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63E6F70)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63E65A0)
#define MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63E7300)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMiTaiColorCfg_TypeDefinitionIndex = 29459;

	struct alignas(4) BMiTaiColorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_materialpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_MATERIALPATH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean doormaterialpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_DOORMATERIALPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean colorvalue_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORVALUE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_colorname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_COLORNAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMiTaiColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean doormaterialpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_DOORMATERIALPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMiTaiColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMiTaiColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfg, ::miHoYo::HYG::ExcelData::BMiTaiColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_colorvalue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_COLORVALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMiTaiColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMiTaiColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfg, ::miHoYo::HYG::ExcelData::BMiTaiColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean colorvalue_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORVALUE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMiTaiColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean materialpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_MATERIALPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean colorname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_COLORID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMiTaiColorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiColorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean materialpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_MATERIALPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean colorname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_COLORNAME_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMiTaiColorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F259327ED316C676, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiColorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F259327ED316C676, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_doormaterialpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAICOLORCFG_GET_DOORMATERIALPATH_OFFSET))(this);
		}
	};
}

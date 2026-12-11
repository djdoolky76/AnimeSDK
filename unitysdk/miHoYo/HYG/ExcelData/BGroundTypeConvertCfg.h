#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_CONVERTPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x63EA980)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_CONVERTPARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63E9C60)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_DSTGROUNDTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63EAB70)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_DSTGROUNDTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63EA1C0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63EACA0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63EAD80)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63EA330)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_CONVERTPARAM_OFFSET UNITYSDK_OFFSET(0x63E9D20)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_CONVERTREASON_OFFSET UNITYSDK_OFFSET(0x63EA290)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_DSTGROUNDTYPE_OFFSET UNITYSDK_OFFSET(0x63EA180)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63E9D60)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_SRCGROUNDTYPE_OFFSET UNITYSDK_OFFSET(0x63E9950)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63EA280)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63EAD70)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63E9F90)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63E9990)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63EA810)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63EA740)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63EA010)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63E9AD0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_SRCGROUNDTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E99A0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_SRCGROUNDTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63EAAB0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63E9E00)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63E9BA0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63EA480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGroundTypeConvertCfg_TypeDefinitionIndex = 29461;

	struct alignas(4) BGroundTypeConvertCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_srcgroundtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_SRCGROUNDTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean srcgroundtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_SRCGROUNDTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean convertparam_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_CONVERTPARAM_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_convertparam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_CONVERTPARAM_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_dstgroundtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_DSTGROUNDTYPE_OFFSET))(this);
		}

		::System::Boolean dstgroundtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_DSTGROUNDTYPE_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_convertreason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET_CONVERTREASON_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean convertparam_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_CONVERTPARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean srcgroundtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_SRCGROUNDTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean dstgroundtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_DSTGROUNDTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80DFCB0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80DFBD0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80DF660)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET_PLACECFGID_OFFSET UNITYSDK_OFFSET(0x80DFA60)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x80DF5C0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80DF160)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80DFCA0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80DF9E0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80DFEF0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80DFD80)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80DF090)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80DFB00)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80DF870)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80DF430)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x80DF7B0)
#define MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80DF170)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlaceTemplateCfg_TypeDefinitionIndex = 40731;

	struct alignas(4) BPlaceTemplateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlaceTemplateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceTemplateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_placecfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET_PLACECFGID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg, ::miHoYo::HYG::ExcelData::BPlaceTemplateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET_TYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceTemplateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceTemplateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlaceTemplateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceTemplateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACETEMPLATECFG_GET___INVALID_OFFSET))(this);
		}
	};
}

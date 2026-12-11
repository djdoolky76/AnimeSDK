#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_COLORNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E9BB0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_COLORNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71EA130)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E9220)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71E9970)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71E9530)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x71E9680)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET_COLORNAME_OFFSET UNITYSDK_OFFSET(0x71E9370)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET_HEADAREAID_OFFSET UNITYSDK_OFFSET(0x71E9A40)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71E98A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71E9520)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71E92F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71E9890)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71E93B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71E9150)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71E9AE0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71E9720)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71E9FA0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x71E98B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71E9CE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorMappingCfg_TypeDefinitionIndex = 36480;

	struct alignas(4) BColorMappingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfg, ::miHoYo::HYG::ExcelData::BColorMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_colorname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET_COLORNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET_COLORID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_headareaid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET_HEADAREAID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorMappingCfg, ::miHoYo::HYG::ExcelData::BColorMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean colorname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_COLORNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BColorMappingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F259327ED316C676, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorMappingCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F259327ED316C676, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BColorMappingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorMappingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean colorname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORMAPPINGCFG_COLORNAME_IS_EMPTY_OFFSET))(this);
		}
	};
}

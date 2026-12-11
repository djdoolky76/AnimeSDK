#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C39AC0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C38DC0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C39C50)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7C39E80)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_CONDITION1_OFFSET UNITYSDK_OFFSET(0x7C39DA0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_CONDITION2_OFFSET UNITYSDK_OFFSET(0x7C39FD0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_CONDITION3_OFFSET UNITYSDK_OFFSET(0x7C39A20)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_SOURCESYSTEM_OFFSET UNITYSDK_OFFSET(0x7C39620)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_SYSTEMENTRY_OFFSET UNITYSDK_OFFSET(0x7C39080)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_TEXTGROUPID_OFFSET UNITYSDK_OFFSET(0x7C3A9C0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_TEXTICON_OFFSET UNITYSDK_OFFSET(0x7C39E40)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_TEXTORDER_OFFSET UNITYSDK_OFFSET(0x7C38FE0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C3A1E0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C38DB0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C38E90)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C3AA60)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C3A1F0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C39780)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C3A070)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C38F10)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_TEXTICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C398F0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG_TEXTICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C39B90)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C39490)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C396C0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C3A2C0)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C39120)
#define MIHOYO_HYG_EXCELDATA_BLOGSETCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C3A640)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLogSetCfg_TypeDefinitionIndex = 38356;

	struct alignas(4) BLogSetCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLogSetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLogSetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfg, ::miHoYo::HYG::ExcelData::BLogSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_textorder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_TEXTORDER_OFFSET))(this);
		}

		::System::UInt32 get_systementry()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_SYSTEMENTRY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F10D47AE2B631417, ::System::Nullable_1<::System::UInt32> F87BB33097C2E3D1, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::System::Nullable_1<::System::UInt32>, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F10D47AE2B631417, F87BB33097C2E3D1, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BLogSetCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLogSetCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLogSetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean texticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_TEXTICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_condition3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_CONDITION3_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean texticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_TEXTICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_condition1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_CONDITION1_OFFSET))(this);
		}

		::System::String* get_texticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_TEXTICON_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_condition2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_CONDITION2_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLogSetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogSetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_sourcesystem()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_SOURCESYSTEM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLogSetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLogSetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogSetCfg, ::miHoYo::HYG::ExcelData::BLogSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BLogSetCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F10D47AE2B631417, ::System::UInt32 F87BB33097C2E3D1, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLogSetCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F10D47AE2B631417, F87BB33097C2E3D1, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F10D47AE2B631417, ::System::Nullable_1<::System::UInt32> F87BB33097C2E3D1, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::System::Nullable_1<::System::UInt32>, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F10D47AE2B631417, F87BB33097C2E3D1, FA2DC7BEF762974A);
		}

		::System::UInt32 get_textgroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET_TEXTGROUPID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGSETCFG_GET___POS_OFFSET))(this);
		}
	};
}

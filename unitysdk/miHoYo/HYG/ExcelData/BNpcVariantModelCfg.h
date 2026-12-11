#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE88B0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EE8680)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EE94D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EE87F0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x7EE92A0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_VARIANTMODELASSET_OFFSET UNITYSDK_OFFSET(0x7EE8CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x7EE8750)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EE9620)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EE88A0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EE8980)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EE8890)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EE9400)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EE8A00)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EE9630)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EE8E70)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_VARIANTMODELASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE8B70)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_VARIANTMODELASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EE9340)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EE8CE0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EE85C0)
#define MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EE8FE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcVariantModelCfg_TypeDefinitionIndex = 39635;

	struct alignas(4) BNpcVariantModelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_variantmodelid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_VARIANTMODELID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean variantmodelasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_VARIANTMODELASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_variantmodelasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_VARIANTMODELASSET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcVariantModelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVariantModelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVariantModelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcVariantModelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B19C2ED150CD1A7C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVariantModelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B19C2ED150CD1A7C, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET_ORDER_OFFSET))(this);
		}

		::System::Boolean variantmodelasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_VARIANTMODELASSET_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVariantModelCfg, ::miHoYo::HYG::ExcelData::BNpcVariantModelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVARIANTMODELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

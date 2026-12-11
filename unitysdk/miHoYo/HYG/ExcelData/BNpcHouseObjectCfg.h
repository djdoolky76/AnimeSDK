#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73BFE70)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73BEAE0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73BF010)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x73C02A0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_HOUSEID_OFFSET UNITYSDK_OFFSET(0x73BF160)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x73BFDD0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x73C0350)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x73BFD90)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73BF000)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73BFC10)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73BF370)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73C0340)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73BF200)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73BEBB0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73BFC20)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73BF6B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_POSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x73BF780)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_POSITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C01E0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_ROTATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x73BEC80)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_ROTATION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73BF8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73BEDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x73BEF40)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73BF3F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73BF970)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73BFF40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHouseObjectCfg_TypeDefinitionIndex = 37192;

	struct alignas(4) BNpcHouseObjectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg, ::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean rotation_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_ROTATION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg, ::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_houseid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_HOUSEID_OFFSET))(this);
		}

		::System::Boolean position_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_POSITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean rotation_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_ROTATION_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseObjectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_rotation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_ROTATION_OFFSET))(this);
		}

		::System::UInt32 get_objectid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_OBJECTID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}

		::System::Boolean position_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_POSITION_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_configid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_position()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEOBJECTCFG_GET_POSITION_OFFSET))(this);
		}
	};
}

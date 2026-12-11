#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66CA2D0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66CA200)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66C9CB0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_DELETEPERIOD_OFFSET UNITYSDK_OFFSET(0x66C9480)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66C9E00)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x66CA160)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_RECORDCAP_OFFSET UNITYSDK_OFFSET(0x66C9320)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_SPABILITY_OFFSET UNITYSDK_OFFSET(0x66C9BB0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66CA3C0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66CA3A0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66C9830)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66CA3B0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C96C0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66C95F0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C98B0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66C9520)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_SPABILITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66CA3D0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_SPABILITY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66C9BF0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66C9A20)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66C93C0)
#define MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66C9EA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpAbilityRecordCfg_TypeDefinitionIndex = 31064;

	struct alignas(4) BSpAbilityRecordCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_recordcap()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_RECORDCAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_deleteperiod()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_DELETEPERIOD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg, ::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg, ::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_spability()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_SPABILITY_OFFSET))(this);
		}

		::System::Boolean spability_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_SPABILITY_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpAbilityRecordCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean spability_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPABILITYRECORDCFG_SPABILITY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

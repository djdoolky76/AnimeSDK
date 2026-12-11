#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7004A00)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70059A0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7005130)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7005D10)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x7005090)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7004FF0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x70048E0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7005F30)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7004AD0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7004980)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7005280)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70058D0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7005760)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7005E60)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7005350)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7004E60)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7005290)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7004AE0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7005A70)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70054C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCollectablePoolCfg_TypeDefinitionIndex = 35346;

	struct alignas(4) BCollectablePoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_weight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCollectablePoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 ECC79A2A91117FDC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCollectablePoolCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, ECC79A2A91117FDC, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCollectablePoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCollectablePoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_entityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET_ENTITYID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCollectablePoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCollectablePoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCollectablePoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCollectablePoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfg, ::miHoYo::HYG::ExcelData::BCollectablePoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCollectablePoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCollectablePoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfg, ::miHoYo::HYG::ExcelData::BCollectablePoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFG_GET___BB_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C96F0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67CA2F0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67CA3D0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67C9C90)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67C9F60)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x67C9650)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_PLANTINGAREAX_OFFSET UNITYSDK_OFFSET(0x67CA5F0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_PLANTINGAREAZ_OFFSET UNITYSDK_OFFSET(0x67CA0E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67CA690)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67CA000)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67C97C0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67CA3C0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67CA520)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67C9D30)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67CA180)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67CA010)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67C9B00)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG___INIT_OFFSET UNITYSDK_OFFSET(0x67C9EA0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67C9840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlantingAreaCfg_TypeDefinitionIndex = 26534;

	struct alignas(4) BPlantingAreaCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_planeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_PLANEID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlantingAreaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingAreaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlantingAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlantingAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfg, ::miHoYo::HYG::ExcelData::BPlantingAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_plantingareaz()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_PLANTINGAREAZ_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlantingAreaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingAreaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlantingAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlantingAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfg, ::miHoYo::HYG::ExcelData::BPlantingAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_plantingareax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET_PLANTINGAREAX_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFG_GET___BB_OFFSET))(this);
		}
	};
}

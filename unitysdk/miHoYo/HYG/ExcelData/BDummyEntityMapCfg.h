#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x829F190)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x829E6F0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x829F5F0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x829E7E0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x829EB10)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x829E880)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_TARGETID_OFFSET UNITYSDK_OFFSET(0x829F260)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x829EA70)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x829E7D0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x829E7C0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x829E920)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x829F300)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x829F310)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x829EC70)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x829F480)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x829E9A0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x829F000)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x829EBB0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x829ED40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDummyEntityMapCfg_TypeDefinitionIndex = 28611;

	struct alignas(4) BDummyEntityMapCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_galaxyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_GALAXYID_OFFSET))(this);
		}

		::System::UInt32 get_sourceid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_SOURCEID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BDummyEntityMapCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDummyEntityMapCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDummyEntityMapCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDummyEntityMapCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_targetid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET_TARGETID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E50230)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E4F400)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E4FCE0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_DIRECT_OFFSET UNITYSDK_OFFSET(0x6E4FBA0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E4F4D0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6E4F360)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6E4FB00)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_PARTINDEX_OFFSET UNITYSDK_OFFSET(0x6E4FC40)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x6E50B60)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_SITEX_OFFSET UNITYSDK_OFFSET(0x6E50950)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_SITEZ_OFFSET UNITYSDK_OFFSET(0x6E4F630)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6E50020)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6E509F0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E50690)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E4F350)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E4FFA0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E506A0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E505C0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E500C0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E50A90)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E4FE30)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E4F970)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E4F570)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E50300)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E4F6D0)
#define MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E506B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHomeFurnCfg_TypeDefinitionIndex = 34821;

	struct alignas(4) BHomeFurnCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_INDEX_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_sitez()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_SITEZ_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_ITEMID_OFFSET))(this);
		}

		::System::Int32 get_direct()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_DIRECT_OFFSET))(this);
		}

		::System::Int32 get_partindex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_PARTINDEX_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHomeFurnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeFurnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeFurnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeFurnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_TYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHomeFurnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeFurnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeFurnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeFurnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BHomeFurnCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHomeFurnCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHomeFurnCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHomeFurnCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHomeFurnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHomeFurnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeFurnCfg, ::miHoYo::HYG::ExcelData::BHomeFurnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_sitex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_SITEX_OFFSET))(this);
		}

		::System::UInt32 get_worldid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_WORLDID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHomeFurnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHomeFurnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeFurnCfg, ::miHoYo::HYG::ExcelData::BHomeFurnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_score()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMEFURNCFG_GET_SCORE_OFFSET))(this);
		}
	};
}

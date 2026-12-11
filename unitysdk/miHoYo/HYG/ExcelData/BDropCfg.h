#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDROPCFG_BIOINDEX_OFFSET UNITYSDK_OFFSET(0x67EA480)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67EA650)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GETBIOINDEX_OFFSET UNITYSDK_OFFSET(0x67EA720)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GETDROPITEM_OFFSET UNITYSDK_OFFSET(0x67EADC0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67EACF0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67EA830)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_BIOINDEXLENGTH_OFFSET UNITYSDK_OFFSET(0x67EAA20)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_DEFAULTDROP_OFFSET UNITYSDK_OFFSET(0x67EA3D0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67E9C60)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ISBIO_OFFSET UNITYSDK_OFFSET(0x67E9FB0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ISLIMITGROUPID_OFFSET UNITYSDK_OFFSET(0x67E9690)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x67EA1C0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_NUM_OFFSET UNITYSDK_OFFSET(0x67EA330)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_PRDGROUP_OFFSET UNITYSDK_OFFSET(0x67EB9B0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x67EA980)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67EA470)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67E9730)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67E9F30)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67EA640)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67EA050)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67E9740)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67EA260)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67E9DC0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67E9AD0)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67E9D00)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67E9810)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67EB710)
#define MIHOYO_HYG_EXCELDATA_BDROPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67EAA50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDropCfg_TypeDefinitionIndex = 26615;

	struct alignas(4) BDropCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_islimitgroupid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ISLIMITGROUPID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDropCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfg, ::miHoYo::HYG::ExcelData::BDropCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BDropCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDropCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_isbio()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ISBIO_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDropCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_item()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ITEM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDropCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropCfg, ::miHoYo::HYG::ExcelData::BDropCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_num()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_NUM_OFFSET))(this);
		}

		::System::Int32 get_defaultdrop()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_DEFAULTDROP_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 bioindex(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_BIOINDEX_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getbioindex()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GETBIOINDEX_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_weight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_bioindexLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_BIOINDEXLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDropCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32> GetDropItem(::System::Int32 F0A0CC1E5EF9A371)
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GETDROPITEM_OFFSET))(F0A0CC1E5EF9A371);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Int32 get_prdgroup()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPCFG_GET_PRDGROUP_OFFSET))(this);
		}
	};
}

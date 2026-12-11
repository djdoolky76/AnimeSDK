#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8077D50)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8077430)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8077580)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x80785B0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_MAX_OFFSET UNITYSDK_OFFSET(0x80787C0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_MIN_OFFSET UNITYSDK_OFFSET(0x8078390)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x80776D0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80780C0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80785A0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8077500)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8077770)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8078430)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80779E0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8078650)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8077910)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8077780)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8077370)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80780D0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8077AB0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8077E20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMaterialRequirementCfg_TypeDefinitionIndex = 40557;

	struct alignas(4) BMaterialRequirementCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMaterialRequirementCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMaterialRequirementCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_poolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_POOLID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMaterialRequirementCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMaterialRequirementCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_min()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_MIN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_itemconfigid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_ITEMCONFIGID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_max()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFG_GET_MAX_OFFSET))(this);
		}
	};
}

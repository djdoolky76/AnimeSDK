#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C2BF50)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GETGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0x7C2B940)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C2B280)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C2B350)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET_BUYLIMIT_OFFSET UNITYSDK_OFFSET(0x7C2B640)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET_GROUPIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x7C2B540)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C2B4A0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C2B930)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C2C020)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C2B040)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C2C1A0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GROUPIDLIST_OFFSET UNITYSDK_OFFSET(0x7C2B0C0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C2C030)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C2BE80)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C2BA50)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C2B570)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C2B6E0)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C2B870)
#define MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C2BBC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreLimitCfg_TypeDefinitionIndex = 38324;

	struct alignas(4) BStoreLimitCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 groupidlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GROUPIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_groupidlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET_GROUPIDLISTLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfg, ::miHoYo::HYG::ExcelData::BStoreLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_buylimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET_BUYLIMIT_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreLimitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreLimitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getgroupidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GETGROUPIDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BStoreLimitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreLimitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfg, ::miHoYo::HYG::ExcelData::BStoreLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORELIMITCFG_GET___POS_OFFSET))(this);
		}
	};
}

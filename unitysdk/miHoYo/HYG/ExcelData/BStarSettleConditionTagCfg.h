#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x658CB40)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x658CCD0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x658C5F0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x658C740)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x658CC10)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET_TEXTID_TAG_OFFSET UNITYSDK_OFFSET(0x658C9D0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x658CB30)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x658CDA0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x658C950)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x658CB20)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x658D140)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x658CDB0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x658CA50)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x658C7E0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x658C3A0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x658C530)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x658CE80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarSettleConditionTagCfg_TypeDefinitionIndex = 30355;

	struct alignas(4) BStarSettleConditionTagCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET_ID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_tag()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET_TEXTID_TAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET_TAG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg, ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLECONDITIONTAGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FFF430)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FFEFD0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FFEE80)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7FFFA90)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_GIFTPOOL_OFFSET UNITYSDK_OFFSET(0x7FFF730)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FFEDE0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7FFE9D0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x7FFF680)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_TAG_TYPE_OFFSET UNITYSDK_OFFSET(0x7FFE990)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FFE8B0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FFF500)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FFECA0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FFF720)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FFF510)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FFE8C0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FFF360)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FFEB30)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_TAG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FFF230)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_TAG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7FFED20)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FFF0A0)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FFEA70)
#define MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FFF7D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNormalReturnCfg_TypeDefinitionIndex = 40332;

	struct alignas(4) BNormalReturnCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNormalReturnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNormalReturnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNormalReturnCfg, ::miHoYo::HYG::ExcelData::BNormalReturnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_TAG_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNormalReturnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNormalReturnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNormalReturnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNormalReturnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_TAG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNormalReturnCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNormalReturnCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean tag_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_TAG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNormalReturnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNormalReturnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNormalReturnCfg, ::miHoYo::HYG::ExcelData::BNormalReturnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNormalReturnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNormalReturnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNormalReturnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNormalReturnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_RANK_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_giftpool()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_GIFTPOOL_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNormalReturnCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNormalReturnCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_favorlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNORMALRETURNCFG_GET_FAVORLEVEL_OFFSET))(this);
		}
	};
}

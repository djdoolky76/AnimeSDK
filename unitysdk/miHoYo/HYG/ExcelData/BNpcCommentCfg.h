#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x651EE10)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x651FBE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x651F600)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x651F030)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x651F560)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_ONESTARCOMMENTWEIGHT_OFFSET UNITYSDK_OFFSET(0x651FCB0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_ONESTARCOMMENT_OFFSET UNITYSDK_OFFSET(0x651FFE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_THREESTARCOMMENTWEIGHT_OFFSET UNITYSDK_OFFSET(0x651FBA0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_THREESTARCOMMENT_OFFSET UNITYSDK_OFFSET(0x6520660)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_TWOSTARCOMMENTWEIGHT_OFFSET UNITYSDK_OFFSET(0x651FEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_TWOSTARCOMMENT_OFFSET UNITYSDK_OFFSET(0x6520760)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65200E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65207A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x651EEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65202F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENTWEIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x65207B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENTWEIGHT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6520020)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x651F2C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x651FF20)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6520220)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x651F3F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65204F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x651EF60)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENTWEIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x65203C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENTWEIGHT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6520300)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x651FCF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x651ED50)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENTWEIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x651F190)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENTWEIGHT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65206A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x65200F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x651F0D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x651FA10)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x651FE20)
#define MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x651F750)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCommentCfg_TypeDefinitionIndex = 30081;

	struct alignas(4) BNpcCommentCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean threestarcomment_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCommentCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCommentCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCommentCfg, ::miHoYo::HYG::ExcelData::BNpcCommentCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean twostarcomment_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean twostarcommentweight_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENTWEIGHT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean onestarcomment_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCommentCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCommentCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCommentCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCommentCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcCommentCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCommentCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_threestarcommentweight()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_THREESTARCOMMENTWEIGHT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_onestarcommentweight()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_ONESTARCOMMENTWEIGHT_OFFSET))(this);
		}

		::System::Boolean threestarcomment_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCommentCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCommentCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_twostarcommentweight()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_TWOSTARCOMMENTWEIGHT_OFFSET))(this);
		}

		::System::Boolean onestarcomment_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENT_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_onestarcomment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_ONESTARCOMMENT_OFFSET))(this);
		}

		::System::Boolean onestarcommentweight_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENTWEIGHT_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean twostarcomment_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCommentCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCommentCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCommentCfg, ::miHoYo::HYG::ExcelData::BNpcCommentCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean threestarcommentweight_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENTWEIGHT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean threestarcommentweight_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_THREESTARCOMMENTWEIGHT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCommentCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCommentCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCommentCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCommentCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_threestarcomment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_THREESTARCOMMENT_OFFSET))(this);
		}

		::System::Boolean twostarcommentweight_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_TWOSTARCOMMENTWEIGHT_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_twostarcomment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET_TWOSTARCOMMENT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean onestarcommentweight_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCOMMENTCFG_ONESTARCOMMENTWEIGHT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66BFBE0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66C0160)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66BFA90)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_CAPTIONID_OFFSET UNITYSDK_OFFSET(0x66C03D0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_CAPTIONTIME_OFFSET UNITYSDK_OFFSET(0x66C0020)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_FAVOREXP_OFFSET UNITYSDK_OFFSET(0x66BF540)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_MINSCORE_OFFSET UNITYSDK_OFFSET(0x66C00C0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_NPCINTERACTLOOP_OFFSET UNITYSDK_OFFSET(0x66BF3A0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_NPCLIKELV_OFFSET UNITYSDK_OFFSET(0x66BF8A0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_NPCMOOD_OFFSET UNITYSDK_OFFSET(0x66BF500)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66BF940)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66BFD30)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66BFCB0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66BF950)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_NPCMOOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x66BF960)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_NPCMOOD_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66BF440)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C0230)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66BFEB0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C0300)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66BFD40)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66BF150)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x66BF2E0)
#define MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66BF5E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDineNpcLikeScoreCfg_TypeDefinitionIndex = 31043;

	struct alignas(4) BDineNpcLikeScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_npcinteractloop()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_NPCINTERACTLOOP_OFFSET))(this);
		}

		::System::Boolean npcmood_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_NPCMOOD_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_npcmood()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_NPCMOOD_OFFSET))(this);
		}

		::System::UInt32 get_favorexp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_FAVOREXP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F11E678D27B8A4EC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F11E678D27B8A4EC, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean npcmood_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_NPCMOOD_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_captiontime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_CAPTIONTIME_OFFSET))(this);
		}

		::System::UInt32 get_minscore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_MINSCORE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg, ::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg, ::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npclikelv()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_NPCLIKELV_OFFSET))(this);
		}

		::System::UInt32 get_captionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDINENPCLIKESCORECFG_GET_CAPTIONID_OFFSET))(this);
		}
	};
}

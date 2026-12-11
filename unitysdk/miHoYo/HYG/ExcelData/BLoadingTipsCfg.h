#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_BLOCKSCENEID_OFFSET UNITYSDK_OFFSET(0x6478440)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_BLOCKSCENETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6478880)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_BLOCKSCENETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6478190)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6477F90)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETBLOCKSCENEID_OFFSET UNITYSDK_OFFSET(0x64789B0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETGOSCENELIMITID_OFFSET UNITYSDK_OFFSET(0x6478E10)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6479220)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6478CC0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_BLOCKSCENEIDLENGTH_OFFSET UNITYSDK_OFFSET(0x6479940)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_BLOCKSCENETAG_OFFSET UNITYSDK_OFFSET(0x6478600)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6479970)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_GOSCENELIMITIDLENGTH_OFFSET UNITYSDK_OFFSET(0x6478F20)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_GOSCENELIMITTAG_OFFSET UNITYSDK_OFFSET(0x6479A30)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x64780E0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_MININTERVAL_OFFSET UNITYSDK_OFFSET(0x6478AC0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6479800)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_TEXTID_CONTENT_OFFSET UNITYSDK_OFFSET(0x6478250)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_TEXTID_TITLE_OFFSET UNITYSDK_OFFSET(0x6478800)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x6478C00)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_UNLOCKTASKID_OFFSET UNITYSDK_OFFSET(0x64798A0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x6478B60)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6479150)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6477EB0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6478060)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6478180)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GOSCENELIMITID_OFFSET UNITYSDK_OFFSET(0x6478640)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GOSCENELIMITTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6479020)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GOSCENELIMITTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6479160)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6479A70)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6477EC0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6478F50)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64782D0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64792F0)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6479480)
#define MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6479540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLoadingTipsCfg_TypeDefinitionIndex = 29672;

	struct alignas(4) BLoadingTipsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLoadingTipsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLoadingTipsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfg, ::miHoYo::HYG::ExcelData::BLoadingTipsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean blockscenetag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_BLOCKSCENETAG_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_content()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_TEXTID_CONTENT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLoadingTipsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 blocksceneid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_BLOCKSCENEID_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_blockscenetag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_BLOCKSCENETAG_OFFSET))(this);
		}

		::System::UInt32 goscenelimitid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GOSCENELIMITID_OFFSET))(this, E529A3C82D2B0608);
		}

		::EEF2130EE90ED77F get_textid_title()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_TEXTID_TITLE_OFFSET))(this);
		}

		::System::Boolean blockscenetag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_BLOCKSCENETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getblocksceneid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETBLOCKSCENEID_OFFSET))(this);
		}

		::System::UInt32 get_mininterval()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_MININTERVAL_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_TITLE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getgoscenelimitid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETGOSCENELIMITID_OFFSET))(this);
		}

		::System::Int32 get_goscenelimitidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_GOSCENELIMITIDLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLoadingTipsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLoadingTipsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfg, ::miHoYo::HYG::ExcelData::BLoadingTipsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean goscenelimittag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GOSCENELIMITTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean goscenelimittag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GOSCENELIMITTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLoadingTipsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLoadingTipsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BLoadingTipsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLoadingTipsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_RANK_OFFSET))(this);
		}

		::System::UInt32 get_unlocktaskid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_UNLOCKTASKID_OFFSET))(this);
		}

		::System::Int32 get_blocksceneidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_BLOCKSCENEIDLENGTH_OFFSET))(this);
		}

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_CONTENT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_goscenelimittag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_GET_GOSCENELIMITTAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLoadingTipsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLoadingTipsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLoadingTipsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOADINGTIPSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

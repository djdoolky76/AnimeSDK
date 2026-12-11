#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6531DF0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6532720)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65327F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_DAILYNEWSLIMIT_OFFSET UNITYSDK_OFFSET(0x6532680)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65323A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_NEWSPRIORITY_OFFSET UNITYSDK_OFFSET(0x6531D50)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_NEWSTEXT_OFFSET UNITYSDK_OFFSET(0x6531F50)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_NEWSTYPE_OFFSET UNITYSDK_OFFSET(0x65319C0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_TEXTID_NEWSTEXT_OFFSET UNITYSDK_OFFSET(0x6531CD0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6531A60)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6531F40)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6531EC0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6531CC0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6532940)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6532010)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65325B0)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6532440)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6531A70)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6531C00)
#define MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65320E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketNewsCfg_TypeDefinitionIndex = 30121;

	struct alignas(4) BMarketNewsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_newstype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_NEWSTYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMarketNewsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketNewsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_newstext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_TEXTID_NEWSTEXT_OFFSET))(this);
		}

		::System::UInt32 get_newspriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_NEWSPRIORITY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_newstext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_NEWSTEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketNewsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketNewsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfg, ::miHoYo::HYG::ExcelData::BMarketNewsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMarketNewsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketNewsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketNewsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketNewsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketNewsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfg, ::miHoYo::HYG::ExcelData::BMarketNewsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_dailynewslimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_DAILYNEWSLIMIT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketNewsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketNewsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketNewsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETNEWSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

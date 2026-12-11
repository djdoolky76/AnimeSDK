#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62173B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6217160)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6217810)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x6217230)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_DOWNGRADEDAYS_OFFSET UNITYSDK_OFFSET(0x6217A00)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x62170C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x62168B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6217600)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_STARBAYDESC_OFFSET UNITYSDK_OFFSET(0x6216AB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_TEXTID_DESC_OFFSET UNITYSDK_OFFSET(0x6216BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_TEXTID_STARBAYDESC_OFFSET UNITYSDK_OFFSET(0x6216B70)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_UPGRADEDAYS_OFFSET UNITYSDK_OFFSET(0x6217960)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6217B70)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6217480)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6216A20)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6216AA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62176A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6216950)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6217AA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6217490)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6216F30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62172F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6216C70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorSparkCfg_TypeDefinitionIndex = 26082;

	struct alignas(4) BNpcFavorSparkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_LEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_starbaydesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_STARBAYDESC_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_desc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_TEXTID_DESC_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::EEF2130EE90ED77F get_textid_starbaydesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_TEXTID_STARBAYDESC_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_DESC_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_upgradedays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_UPGRADEDAYS_OFFSET))(this);
		}

		::System::UInt32 get_downgradedays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_DOWNGRADEDAYS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg, ::miHoYo::HYG::ExcelData::BNpcFavorSparkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKCFG_GET_ID_OFFSET))(this);
		}
	};
}

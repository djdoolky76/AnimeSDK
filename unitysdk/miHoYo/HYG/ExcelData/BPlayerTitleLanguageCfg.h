#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCE040)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FCD370)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FCDCE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET_ISADDWHITESPACE_OFFSET UNITYSDK_OFFSET(0x7FCD2D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET_ISREVERSE_OFFSET UNITYSDK_OFFSET(0x7FCDFA0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x7FCD440)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FCD9F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FCDA00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FCD4E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FCDA10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCDE30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FCD200)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCD880)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FCD560)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FCD630)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FCD7C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FCDA20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleLanguageCfg_TypeDefinitionIndex = 40198;

	struct alignas(4) BPlayerTitleLanguageCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_isaddwhitespace()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET_ISADDWHITESPACE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_languagetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET_LANGUAGETYPE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EDC72B60CAC60EA2, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EDC72B60CAC60EA2, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_isreverse()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_GET_ISREVERSE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLELANGUAGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

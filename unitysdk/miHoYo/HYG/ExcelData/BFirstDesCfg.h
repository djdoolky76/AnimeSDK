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

#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CFD170)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CFD0A0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETLASTGETNUMTEXT_OFFSET UNITYSDK_OFFSET(0x7CFDB00)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETLASTGETNUM_OFFSET UNITYSDK_OFFSET(0x7CFEAE0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7CFD7B0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_BIGGETTX_OFFSET UNITYSDK_OFFSET(0x7CFE680)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_FIRSTGETTXTID_OFFSET UNITYSDK_OFFSET(0x7CFE7C0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CFD900)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_KINGGETTX_OFFSET UNITYSDK_OFFSET(0x7CFD4B0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETNUMLENGTH_OFFSET UNITYSDK_OFFSET(0x7CFEAB0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETNUMTEXTLENGTH_OFFSET UNITYSDK_OFFSET(0x7CFD2C0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETPERDAYNUM_OFFSET UNITYSDK_OFFSET(0x7CFD9A0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETPERDAYTXTID_OFFSET UNITYSDK_OFFSET(0x7CFE870)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETTXTID_OFFSET UNITYSDK_OFFSET(0x7CFE460)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_MULTICOLORGETTXTID_OFFSET UNITYSDK_OFFSET(0x7CFDD80)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_BIGGETTX_OFFSET UNITYSDK_OFFSET(0x7CFE740)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_KINGGETTX_OFFSET UNITYSDK_OFFSET(0x7CFD570)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_LASTGETPERDAYTXTID_OFFSET UNITYSDK_OFFSET(0x7CFDE20)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_LASTGETTXTID_OFFSET UNITYSDK_OFFSET(0x7CFE520)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7CFE3C0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CFE930)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CFE860)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CFD240)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CFE670)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_LASTGETNUMTEXT_OFFSET UNITYSDK_OFFSET(0x7CFD5F0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_LASTGETNUM_OFFSET UNITYSDK_OFFSET(0x7CFD2F0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CFE940)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CFE2F0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CFE5A0)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CFDC10)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CFE160)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7CFDA40)
#define MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CFDEA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFirstDesCfg_TypeDefinitionIndex = 38771;

	struct alignas(4) BFirstDesCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_lastgetnumtextLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETNUMTEXTLENGTH_OFFSET))(this);
		}

		::System::Int32 lastgetnum(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_LASTGETNUM_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_kinggettx()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_KINGGETTX_OFFSET))(this);
		}

		::System::Int32 lastgetnumtext(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_LASTGETNUMTEXT_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_lastgetperdaynum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETPERDAYNUM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getlastgetnumtext()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETLASTGETNUMTEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFirstDesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFirstDesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFirstDesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFirstDesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_multicolorgettxtid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_MULTICOLORGETTXTID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_lastgetperdaytxtid()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_LASTGETPERDAYTXTID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFirstDesCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFirstDesCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFirstDesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFirstDesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFirstDesCfg, ::miHoYo::HYG::ExcelData::BFirstDesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_trackerid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TRACKERID_OFFSET))(this);
		}

		::System::String* get_lastgettxtid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETTXTID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFirstDesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFirstDesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFirstDesCfg, ::miHoYo::HYG::ExcelData::BFirstDesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_lastgettxtid()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_LASTGETTXTID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___INVALID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_kinggettx()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_KINGGETTX_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFirstDesCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFirstDesCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_biggettx()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_BIGGETTX_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_firstgettxtid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_FIRSTGETTXTID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_lastgetperdaytxtid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETPERDAYTXTID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_biggettx()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_TEXTID_BIGGETTX_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFirstDesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFirstDesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFirstDesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFirstDesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_lastgetnumLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GET_LASTGETNUMLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getlastgetnum()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIRSTDESCFG_GETLASTGETNUM_OFFSET))(this);
		}
	};
}

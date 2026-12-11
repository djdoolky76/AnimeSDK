#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66E3B70)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66E41C0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66E4290)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66E4120)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x66E46E0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x66E47A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66E49A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66E3CC0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66E3C40)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66E4820)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66E49B0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66E4570)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66E4830)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66E44A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66E3F90)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG___INIT_OFFSET UNITYSDK_OFFSET(0x66E43E0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66E3CD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonationAreaCfg_TypeDefinitionIndex = 31115;

	struct alignas(4) BDonationAreaCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDonationAreaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonationAreaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDonationAreaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonationAreaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonationAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonationAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationAreaCfg, ::miHoYo::HYG::ExcelData::BDonationAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonationAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonationAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonationAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonationAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationAreaCfg, ::miHoYo::HYG::ExcelData::BDonationAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONAREACFG_GET_TEXTID_NAME_OFFSET))(this);
		}
	};
}

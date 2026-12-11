#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6599B10)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6599760)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6599D50)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_CATEGORYID_OFFSET UNITYSDK_OFFSET(0x659A020)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0x65996C0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0x65992C0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTSPACE_OFFSET UNITYSDK_OFFSET(0x659A160)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x659A0C0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_LUCAHEARTTYPE1_OFFSET UNITYSDK_OFFSET(0x6599BE0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_LUCAHEARTTYPE2_OFFSET UNITYSDK_OFFSET(0x6598FD0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_TEXTID_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0x6599380)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6599AF0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6599EA0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65994D0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6599B00)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6599C80)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6599550)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6599EB0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6599400)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6599070)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6599200)
#define MIHOYO_HYG_EXCELDATA_BEFFECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6599830)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEffectCfg_TypeDefinitionIndex = 30388;

	struct alignas(4) BEffectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_lucahearttype2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_LUCAHEARTTYPE2_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEffectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEffectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_effectname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectCfg, ::miHoYo::HYG::ExcelData::BEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_effectid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEffectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B9C612DBECA35D89, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEffectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B9C612DBECA35D89, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_lucahearttype1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_LUCAHEARTTYPE1_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_effectname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_TEXTID_EFFECTNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectCfg, ::miHoYo::HYG::ExcelData::BEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_categoryid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_CATEGORYID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_effecttype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTTYPE_OFFSET))(this);
		}

		::System::UInt32 get_effectspace()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTCFG_GET_EFFECTSPACE_OFFSET))(this);
		}
	};
}

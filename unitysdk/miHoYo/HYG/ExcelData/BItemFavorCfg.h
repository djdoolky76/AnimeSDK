#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1E270)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C1E160)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C1E4B0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_FAVOR_OFFSET UNITYSDK_OFFSET(0x6C1E0B0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C1E000)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6C1E340)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_TAG_TYPE_OFFSET UNITYSDK_OFFSET(0x6C1E230)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C1E4A0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C1E150)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C1D9C0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C1E0A0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1DA40)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1D760)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1E600)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1D8F0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_TAG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1E770)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_TAG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C1E3E0)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C1DE70)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C1D830)
#define MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C1DBB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemFavorCfg_TypeDefinitionIndex = 33764;

	struct alignas(4) BItemFavorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemFavorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemFavorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFavorCfg, ::miHoYo::HYG::ExcelData::BItemFavorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemFavorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemFavorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFavorCfg, ::miHoYo::HYG::ExcelData::BItemFavorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemFavorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFavorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFavorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFavorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BItemFavorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemFavorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_favor()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_FAVOR_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_tag_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_TAG_TYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemFavorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemFavorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_RANK_OFFSET))(this);
		}

		::System::Boolean tag_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_TAG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemFavorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFavorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemFavorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemFavorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMFAVORCFG_TAG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

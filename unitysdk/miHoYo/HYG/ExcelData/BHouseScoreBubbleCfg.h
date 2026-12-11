#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_CONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B9EFD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_CONTENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6B9EC20)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B9EEF0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B9EA80)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6B9ED80)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6B9E2A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6B9E7F0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x6B9ECE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B9EEE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B9EED0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B9EA00)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B9EFC0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B9F1D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B9EB50)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B9F100)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B9E890)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B9E3A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6B9E2E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6B9E530)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseScoreBubbleCfg_TypeDefinitionIndex = 33477;

	struct alignas(4) BHouseScoreBubbleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET_CONTENT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg, ::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean content_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_CONTENT_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean content_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_CONTENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg, ::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSESCOREBUBBLECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

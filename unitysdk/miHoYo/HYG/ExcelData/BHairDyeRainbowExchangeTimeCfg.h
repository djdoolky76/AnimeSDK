#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF7D40)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CF87F0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7CF7A80)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x7CF7BD0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET_LIMITDAYS_OFFSET UNITYSDK_OFFSET(0x7CF7E90)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x7CF8AB0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CF8B00)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CF7A70)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CF7E10)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CF8AF0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CF80C0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CF7C70)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CF8680)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CF7FF0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_STARTTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF8980)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_STARTTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7CF7F30)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CF84F0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7CF88C0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CF8230)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHairDyeRainbowExchangeTimeCfg_TypeDefinitionIndex = 38767;

	struct alignas(4) BHairDyeRainbowExchangeTimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_limitdays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET_LIMITDAYS_OFFSET))(this);
		}

		::System::Boolean starttime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_STARTTIME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg, ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F259327ED316C676, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F259327ED316C676, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean starttime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_STARTTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_starttime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET_STARTTIME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYERAINBOWEXCHANGETIMECFG_GET_COLORID_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB2290)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_FIXEDEXTENDSTATE_OFFSET UNITYSDK_OFFSET(0x6FB2EB0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETFIXEDEXTENDSTATE_OFFSET UNITYSDK_OFFSET(0x6FB2C20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FB1AB0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FB2D60)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETWEATHERPERHOUR_OFFSET UNITYSDK_OFFSET(0x6FB2B30)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_FIXEDEXTENDSTATELENGTH_OFFSET UNITYSDK_OFFSET(0x6FB2D30)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x6FB2790)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FB2A90)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_WEATHERMODE_OFFSET UNITYSDK_OFFSET(0x6FB1A70)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_WEATHERPERHOURLENGTH_OFFSET UNITYSDK_OFFSET(0x6FB3030)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FB3020)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB1B80)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FB20E0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FB1A60)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB2660)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB1B90)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB24F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB1EA0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB2360)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB1F70)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_WEATHERMODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB2160)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_WEATHERMODE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB2430)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_WEATHERPERHOUR_OFFSET UNITYSDK_OFFSET(0x6FB3060)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FB1C50)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FB1DE0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FB27D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherModeCfg_TypeDefinitionIndex = 35169;

	struct alignas(4) BWeatherModeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_weathermode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_WEATHERMODE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BWeatherModeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherModeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeCfg, ::miHoYo::HYG::ExcelData::BWeatherModeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherModeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean weathermode_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_WEATHERMODE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherModeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeCfg, ::miHoYo::HYG::ExcelData::BWeatherModeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean weathermode_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_WEATHERMODE_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherModeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWeatherModeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getweatherperhour()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETWEATHERPERHOUR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getfixedextendstate()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETFIXEDEXTENDSTATE_OFFSET))(this);
		}

		::System::Int32 get_fixedextendstateLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_FIXEDEXTENDSTATELENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* fixedextendstate(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_FIXEDEXTENDSTATE_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_weatherperhourLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_GET_WEATHERPERHOURLENGTH_OFFSET))(this);
		}

		::System::Int32 weatherperhour(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODECFG_WEATHERPERHOUR_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}

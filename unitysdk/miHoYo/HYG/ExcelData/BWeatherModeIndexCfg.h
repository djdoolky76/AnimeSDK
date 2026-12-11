#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DAABC0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DAA3A0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DAA1B0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GETWEATHERINDEXARR_OFFSET UNITYSDK_OFFSET(0x7DAA470)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x7DAB0D0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DAA300)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_PROBINDEX_OFFSET UNITYSDK_OFFSET(0x7DAAC90)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_WEATHERINDEXARRLENGTH_OFFSET UNITYSDK_OFFSET(0x7DAAA20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DAA940)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DAA580)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DAA700)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DAAE00)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DAAD30)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DAA590)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DAAA50)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DAA950)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_WEATHERINDEXARR_OFFSET UNITYSDK_OFFSET(0x7DAA780)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DA9F60)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DAA0F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DAAE10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherModeIndexCfg_TypeDefinitionIndex = 39215;

	struct alignas(4) BWeatherModeIndexCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getweatherindexarr()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GETWEATHERINDEXARR_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 weatherindexarr(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_WEATHERINDEXARR_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_weatherindexarrLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_WEATHERINDEXARRLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_probindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_PROBINDEX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_galaxyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFG_GET_GALAXYID_OFFSET))(this);
		}
	};
}

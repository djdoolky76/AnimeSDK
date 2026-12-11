#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B1F30)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67B2630)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67B2140)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_MAINDONATIONMATERIALPOOLID_OFFSET UNITYSDK_OFFSET(0x67B1900)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_MAINDONATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0x67B1C00)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_MAINDONOR_OFFSET UNITYSDK_OFFSET(0x67B20A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x67B1B20)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_NUMBOFSECDONOR_OFFSET UNITYSDK_OFFSET(0x67B2000)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x67B1B60)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_SECDONATIONMATERIALPOOLID_OFFSET UNITYSDK_OFFSET(0x67B1CA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_SECDONATIONWEIGHT_OFFSET UNITYSDK_OFFSET(0x67B2290)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67B2CB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67B2B00)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67B1EB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67B2830)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B2700)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67B1A60)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67B2B10)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67B1D40)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67B2BE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67B2330)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67B24A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67B19A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67B2840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseCobuildCfg_TypeDefinitionIndex = 31643;

	struct alignas(4) BHouseCobuildCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_maindonationmaterialpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_MAINDONATIONMATERIALPOOLID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_orderid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_ORDERID_OFFSET))(this);
		}

		::System::UInt32 get_maindonationweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_MAINDONATIONWEIGHT_OFFSET))(this);
		}

		::System::UInt32 get_secdonationmaterialpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_SECDONATIONMATERIALPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseCobuildCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_numbofsecdonor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_NUMBOFSECDONOR_OFFSET))(this);
		}

		::System::UInt32 get_maindonor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_MAINDONOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_secdonationweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET_SECDONATIONWEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseCobuildCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BHouseCobuildCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCobuildCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHouseCobuildCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AF96B496415AE71E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCobuildCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AF96B496415AE71E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseCobuildCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseCobuildCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfg, ::miHoYo::HYG::ExcelData::BHouseCobuildCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseCobuildCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseCobuildCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfg, ::miHoYo::HYG::ExcelData::BHouseCobuildCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFG_GET___INVALID_OFFSET))(this);
		}
	};
}

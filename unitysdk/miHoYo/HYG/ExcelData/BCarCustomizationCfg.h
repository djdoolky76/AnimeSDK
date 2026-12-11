#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_CUSTOMIZATIONTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D12360)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_CUSTOMIZATIONTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D12490)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D12550)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D11F00)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D11110)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_CARID_OFFSET UNITYSDK_OFFSET(0x7D11260)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_CUSTOMIZATIONID_OFFSET UNITYSDK_OFFSET(0x7D11E20)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_CUSTOMIZATIONTYPE_OFFSET UNITYSDK_OFFSET(0x7D126E0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_OPTIONTYPE_OFFSET UNITYSDK_OFFSET(0x7D11EC0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D120A0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D120B0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D11470)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D11FD0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OPTIONTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D10FE0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OPTIONTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D12620)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D11660)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D11300)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D114F0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D10F10)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D119F0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D11FE0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D11730)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D120C0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D11B80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarCustomizationCfg_TypeDefinitionIndex = 38819;

	struct alignas(4) BCarCustomizationCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarCustomizationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCustomizationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfg, ::miHoYo::HYG::ExcelData::BCarCustomizationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean optiontype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OPTIONTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarCustomizationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarCustomizationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarCustomizationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCustomizationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfg, ::miHoYo::HYG::ExcelData::BCarCustomizationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCarCustomizationCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F638219ADCB82E00, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F638219ADCB82E00, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F638219ADCB82E00, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F638219ADCB82E00, FA2DC7BEF762974A);
		}

		::System::UInt32 get_customizationid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_CUSTOMIZATIONID_OFFSET))(this);
		}

		::System::String* get_optiontype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_OPTIONTYPE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_carid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_CARID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F638219ADCB82E00, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F638219ADCB82E00, FA2DC7BEF762974A);
		}

		::System::Boolean customizationtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_CUSTOMIZATIONTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BCarCustomizationCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean customizationtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_CUSTOMIZATIONTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean optiontype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_OPTIONTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_customizationtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFG_GET_CUSTOMIZATIONTYPE_OFFSET))(this);
		}
	};
}

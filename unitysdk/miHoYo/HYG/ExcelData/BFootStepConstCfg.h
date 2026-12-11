#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x748B0E0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x748B2F0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x748B8C0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x748B750)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x748BA10)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x748BAB0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x748B0D0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x748B1B0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x748BC30)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x748BAC0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x748B000)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x748BC40)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x748B7F0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x748B680)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x748B230)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x748B3C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootStepConstCfg_TypeDefinitionIndex = 37610;

	struct alignas(4) BFootStepConstCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootStepConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfg, ::miHoYo::HYG::ExcelData::BFootStepConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFootStepConstCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepConstCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootStepConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfg, ::miHoYo::HYG::ExcelData::BFootStepConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET_VALUE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootStepConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFootStepConstCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepConstCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootStepConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPCONSTCFG_GET___INVALID_OFFSET))(this);
		}
	};
}

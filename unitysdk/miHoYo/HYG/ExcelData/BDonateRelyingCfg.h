#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AE83F0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AE84C0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6AE8F30)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6AE81D0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET_INTERACTID_OFFSET UNITYSDK_OFFSET(0x6AE8090)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET_RELIEDSLOT_OFFSET UNITYSDK_OFFSET(0x6AE8590)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET_RELYINGSLOT_OFFSET UNITYSDK_OFFSET(0x6AE8130)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AE7D00)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AE7C70)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AE7C80)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AE8B10)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AE8B20)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AE8320)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AE89A0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AE88D0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AE7A20)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6AE7BB0)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6AE7D10)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6AE8C90)
#define MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6AE8630)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonateRelyingCfg_TypeDefinitionIndex = 33351;

	struct alignas(4) BDonateRelyingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BDonateRelyingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateRelyingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDonateRelyingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F14DFEFE4A1C00BF, ::System::UInt32 FAF2A473A17CBC06, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateRelyingCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F14DFEFE4A1C00BF, FAF2A473A17CBC06, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonateRelyingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateRelyingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfg, ::miHoYo::HYG::ExcelData::BDonateRelyingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_relyingslot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET_RELYINGSLOT_OFFSET))(this);
		}

		::System::UInt32 get_reliedslot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET_RELIEDSLOT_OFFSET))(this);
		}

		::System::UInt32 get_interactid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET_INTERACTID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F14DFEFE4A1C00BF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F14DFEFE4A1C00BF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonateRelyingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateRelyingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfg, ::miHoYo::HYG::ExcelData::BDonateRelyingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonateRelyingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonateRelyingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateRelyingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateRelyingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F14DFEFE4A1C00BF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F14DFEFE4A1C00BF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATERELYINGCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

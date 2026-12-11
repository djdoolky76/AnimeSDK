#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A52A30)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A51C10)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A52560)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6A52370)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_GALAXYPOOLID_OFFSET UNITYSDK_OFFSET(0x6A51810)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_HIGHEFFICIENTPOOLID_OFFSET UNITYSDK_OFFSET(0x6A52020)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A51F80)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_NORMALPOOLID_OFFSET UNITYSDK_OFFSET(0x6A51980)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_REFRESHPOLICYID_OFFSET UNITYSDK_OFFSET(0x6A524C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A52BE0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A52B00)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A51B90)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A520C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A51A20)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A518B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A52BF0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A52B10)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A515C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A51750)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A526B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A51CE0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A520D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcologyPoolCfg_TypeDefinitionIndex = 33005;

	struct alignas(4) BEcologyPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BEcologyPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_galaxypoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_GALAXYPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcologyPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyPoolCfg, ::miHoYo::HYG::ExcelData::BEcologyPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_normalpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_NORMALPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcologyPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_highefficientpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_HIGHEFFICIENTPOOLID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEcologyPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 F4F92530888048F5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyPoolCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, F4F92530888048F5, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcologyPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyPoolCfg, ::miHoYo::HYG::ExcelData::BEcologyPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_refreshpolicyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET_REFRESHPOLICYID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcologyPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

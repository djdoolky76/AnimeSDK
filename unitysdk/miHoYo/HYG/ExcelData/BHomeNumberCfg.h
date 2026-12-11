#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7121D80)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7120E10)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7120960)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7120AB0)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7121810)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0x7120EE0)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x7121B60)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7120D40)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7121D70)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7120CC0)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7121B50)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71213B0)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7120B50)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7121C00)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7121740)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7121220)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7120D50)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7121480)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71218B0)
#define MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7120F80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHomeNumberCfg_TypeDefinitionIndex = 35975;

	struct alignas(4) BHomeNumberCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHomeNumberCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeNumberCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeNumberCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeNumberCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_number()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_NUMBER_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHomeNumberCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHomeNumberCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeNumberCfg, ::miHoYo::HYG::ExcelData::BHomeNumberCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BHomeNumberCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHomeNumberCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHomeNumberCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHomeNumberCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeNumberCfg, ::miHoYo::HYG::ExcelData::BHomeNumberCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_ITEMID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BHomeNumberCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHomeNumberCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_score()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET_SCORE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHomeNumberCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeNumberCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHomeNumberCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHomeNumberCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOMENUMBERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B7EE0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67B74C0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67B7230)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x67B7670)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_COINID_OFFSET UNITYSDK_OFFSET(0x67B7420)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x67B77C0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_PRICESTRATEGYID_OFFSET UNITYSDK_OFFSET(0x67B7380)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_SHOWADD_OFFSET UNITYSDK_OFFSET(0x67B7D70)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67B7660)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67B81A0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67B7FB0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67B7ED0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67B8450)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67B7160)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67B8030)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67B7590)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67B7BE0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67B7E10)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67B7860)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67B81B0)
#define MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67B85C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCoinShowCfg_TypeDefinitionIndex = 31655;

	struct alignas(4) BCoinShowCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCoinShowCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinShowCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinShowCfg, ::miHoYo::HYG::ExcelData::BCoinShowCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_coinid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_COINID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCoinShowCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinShowCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinShowCfg, ::miHoYo::HYG::ExcelData::BCoinShowCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCoinShowCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE8821945FEF4816, ::System::UInt32 A49D34EC4D431153, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinShowCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE8821945FEF4816, A49D34EC4D431153, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_showadd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_SHOWADD_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCoinShowCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinShowCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinShowCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinShowCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_INDEX_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCoinShowCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinShowCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_pricestrategyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET_PRICESTRATEGYID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE8821945FEF4816, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE8821945FEF4816, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCoinShowCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinShowCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinShowCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinShowCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE8821945FEF4816, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSHOWCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE8821945FEF4816, FA2DC7BEF762974A);
		}
	};
}

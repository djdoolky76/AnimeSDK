#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x817DDA0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x817D8E0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x817D9B0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x817D6F0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x817D460)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL1_OFFSET UNITYSDK_OFFSET(0x817DD00)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL2_OFFSET UNITYSDK_OFFSET(0x817DE70)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL3_OFFSET UNITYSDK_OFFSET(0x817DB00)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL4_OFFSET UNITYSDK_OFFSET(0x817DFB0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL5_OFFSET UNITYSDK_OFFSET(0x817DF10)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL6_OFFSET UNITYSDK_OFFSET(0x817DBA0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x817D840)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x817E700)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x817D020)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x817E120)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x817D670)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x817E6F0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x817E050)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x817D500)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x817E620)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x817E130)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x817D2D0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___INIT_OFFSET UNITYSDK_OFFSET(0x817DC40)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x817E2A0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x817EC80)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x817D030)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BstarPriceCfg_TypeDefinitionIndex = 27970;

	struct alignas(4) BstarPriceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E6243121831E0E9A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E6243121831E0E9A, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BstarPriceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Single get_level3()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL3_OFFSET))(this);
		}

		::System::Single get_level6()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL6_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_RANK_OFFSET))(this);
		}

		::System::Single get_level1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL1_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single get_level2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL2_OFFSET))(this);
		}

		::System::Single get_level5()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL5_OFFSET))(this);
		}

		::System::Single get_level4()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_LEVEL4_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BstarPriceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BstarPriceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfg, ::miHoYo::HYG::ExcelData::BstarPriceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BstarPriceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BstarPriceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E6243121831E0E9A, ::System::UInt32 A38A8C864A0A0DF7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BstarPriceCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E6243121831E0E9A, A38A8C864A0A0DF7, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BstarPriceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BstarPriceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfg, ::miHoYo::HYG::ExcelData::BstarPriceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_idtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_IDTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BstarPriceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BstarPriceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::List_1<::System::Single>* get_StarLevel()
		{
			return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG_GET_STARLEVEL_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E6243121831E0E9A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E6243121831E0E9A, FA2DC7BEF762974A);
		}
	};
}

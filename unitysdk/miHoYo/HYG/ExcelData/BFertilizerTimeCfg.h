#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D016B0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D01780)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D00DD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET_NUMMAX_OFFSET UNITYSDK_OFFSET(0x6D01A90)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET_PLANTLEVEL_OFFSET UNITYSDK_OFFSET(0x6D00D20)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET_TIME_OFFSET UNITYSDK_OFFSET(0x6D00F30)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D00DC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D016A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D00850)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D00F20)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D00FD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D006E0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D01920)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D01850)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D00B90)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D010A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D008D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D01400)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D01160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerTimeCfg_TypeDefinitionIndex = 34325;

	struct alignas(4) BFertilizerTimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFertilizerTimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ACA9AE537ABFBC16, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ACA9AE537ABFBC16, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_time()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET_TIME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg, ::miHoYo::HYG::ExcelData::BFertilizerTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ACA9AE537ABFBC16, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, ACA9AE537ABFBC16, FA2DC7BEF762974A);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ACA9AE537ABFBC16, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, ACA9AE537ABFBC16, FA2DC7BEF762974A);
		}

		::System::UInt32 get_plantlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET_PLANTLEVEL_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFertilizerTimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg, ::miHoYo::HYG::ExcelData::BFertilizerTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_nummax()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTIMECFG_GET_NUMMAX_OFFSET))(this);
		}
	};
}

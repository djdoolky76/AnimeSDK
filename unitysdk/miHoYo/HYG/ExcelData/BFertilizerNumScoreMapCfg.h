#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6537FA0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6537E50)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6538720)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GETNUMRANGE_OFFSET UNITYSDK_OFFSET(0x6537D40)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET_NUMRANGELENGTH_OFFSET UNITYSDK_OFFSET(0x6538EC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET_PLANTLEVEL_OFFSET UNITYSDK_OFFSET(0x6538870)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET_SCOREBAR_OFFSET UNITYSDK_OFFSET(0x6538070)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6537D30)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6538C70)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6537F20)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6539300)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_NUMRANGE_OFFSET UNITYSDK_OFFSET(0x6538560)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6539190)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6537C60)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6538DF0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6538C80)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65383D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6538BB0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6538110)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6538EF0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6538910)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerNumScoreMapCfg_TypeDefinitionIndex = 30136;

	struct alignas(4) BFertilizerNumScoreMapCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getnumrange()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GETNUMRANGE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_scorebar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET_SCOREBAR_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A4A0B5A419ABD404, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A4A0B5A419ABD404, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 numrange(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_NUMRANGE_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_plantlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET_PLANTLEVEL_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A4A0B5A419ABD404, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A4A0B5A419ABD404, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_numrangeLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET_NUMRANGELENGTH_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A4A0B5A419ABD404, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A4A0B5A419ABD404, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCOREMAPCFG_GET___POS_OFFSET))(this);
		}
	};
}

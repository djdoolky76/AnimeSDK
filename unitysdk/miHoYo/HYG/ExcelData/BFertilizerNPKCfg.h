#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D07350)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D07450)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D07110)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETRANKEDKVALUELIST_OFFSET UNITYSDK_OFFSET(0x7D075F0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETRANKEDNVALUELIST_OFFSET UNITYSDK_OFFSET(0x7D06990)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETRANKEDPVALUELIST_OFFSET UNITYSDK_OFFSET(0x7D07AD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D07260)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_MATCHPARAMLIST_OFFSET UNITYSDK_OFFSET(0x7D07310)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_RANKEDKVALUELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x7D06E50)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_RANKEDNVALUELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x7D080A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_RANKEDPVALUELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x7D07420)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D07BE0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D07300)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D06DD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D07700)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_MATCHPARAMLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D07CB0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_MATCHPARAMLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D07BF0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D07960)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D07520)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D06E80)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D06C60)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_RANKEDKVALUELIST_OFFSET UNITYSDK_OFFSET(0x7D06F50)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_RANKEDNVALUELIST_OFFSET UNITYSDK_OFFSET(0x7D06AA0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_RANKEDPVALUELIST_OFFSET UNITYSDK_OFFSET(0x7D080D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D07710)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D078A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D07DE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerNPKCfg_TypeDefinitionIndex = 38793;

	struct alignas(4) BFertilizerNPKCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::System::Single>* Getrankednvaluelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETRANKEDNVALUELIST_OFFSET))(this);
		}

		::System::Single rankednvaluelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_RANKEDNVALUELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNPKCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNPKCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_rankedkvaluelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_RANKEDKVALUELISTLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNPKCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg, ::miHoYo::HYG::ExcelData::BFertilizerNPKCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single rankedkvaluelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_RANKEDKVALUELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_matchparamlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_MATCHPARAMLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_rankedpvaluelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_RANKEDPVALUELISTLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNPKCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg, ::miHoYo::HYG::ExcelData::BFertilizerNPKCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::Single>* Getrankedkvaluelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETRANKEDKVALUELIST_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFertilizerNPKCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNPKCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNPKCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNPKCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNPKCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::Single>* Getrankedpvaluelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GETRANKEDPVALUELIST_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean matchparamlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_MATCHPARAMLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean matchparamlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_MATCHPARAMLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFertilizerNPKCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNPKCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_rankednvaluelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_GET_RANKEDNVALUELISTLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Single rankedpvaluelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG_RANKEDPVALUELIST_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}

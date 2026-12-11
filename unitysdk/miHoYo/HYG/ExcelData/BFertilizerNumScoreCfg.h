#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D6E830)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D6EA70)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D6E1F0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GETRANKSCORELIST_OFFSET UNITYSDK_OFFSET(0x6D6DCB0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D6DDC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET_RANKSCORELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6D6EB40)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0x6D6DE60)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D6E820)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D6E4E0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D6E170)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D6E160)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D6E6B0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D6E340)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D6E900)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D6E410)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_RANKSCORELIST_OFFSET UNITYSDK_OFFSET(0x6D6E4F0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_TAGNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D6EB70)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_TAGNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D6D9A0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D6DA60)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D6DBF0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D6DEA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerNumScoreCfg_TypeDefinitionIndex = 26773;

	struct alignas(4) BFertilizerNumScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean tagname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_TAGNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::Single>* Getrankscorelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GETRANKSCORELIST_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_tagname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET_TAGNAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single rankscorelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_RANKSCORELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_rankscorelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_GET_RANKSCORELISTLENGTH_OFFSET))(this);
		}

		::System::Boolean tagname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFG_TAGNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

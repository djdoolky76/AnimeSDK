#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_CREATURETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DAFF40)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_CREATURETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB0CA0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB0E00)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DB0070)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DAFB50)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_CREATURETAG_OFFSET UNITYSDK_OFFSET(0x7DB0EE0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DAFCA0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_RADARTRACKINGTYPEID_OFFSET UNITYSDK_OFFSET(0x7DB03A0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x7DB0D60)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_TYPETAG_OFFSET UNITYSDK_OFFSET(0x7DB0A20)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DB0ED0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB0C90)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DAFEC0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DAFD40)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB0A60)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB0140)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB02D0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DAFD50)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_RADARTRACKINGTYPEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB03E0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_RADARTRACKINGTYPEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB0210)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_TYPETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DAFA20)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_TYPETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB0BD0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DB07D0)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DB0960)
#define MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DB0510)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatureCatchScoreCfg_TypeDefinitionIndex = 39232;

	struct alignas(4) BCreatureCatchScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean typetag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_TYPETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean creaturetag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_CREATURETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg, ::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean radartrackingtypeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_RADARTRACKINGTYPEID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg, ::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_radartrackingtypeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_RADARTRACKINGTYPEID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean radartrackingtypeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_RADARTRACKINGTYPEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_typetag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_TYPETAG_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean typetag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_TYPETAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean creaturetag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_CREATURETAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_SCORE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_creaturetag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURECATCHSCORECFG_GET_CREATURETAG_OFFSET))(this);
		}
	};
}

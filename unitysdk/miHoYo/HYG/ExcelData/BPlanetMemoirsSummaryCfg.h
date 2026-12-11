#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8253420)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82527D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8252680)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82531E0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8253750)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GETTRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0x8252A40)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x8252890)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8253140)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET_TRACKERIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x8253720)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8252B50)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8253970)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8252750)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8253550)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82538A0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82532B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8252DB0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82528D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_TRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0x8253560)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8252B60)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8252CF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8252E80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetMemoirsSummaryCfg_TypeDefinitionIndex = 28471;

	struct alignas(4) BPlanetMemoirsSummaryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Gettrackeridlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GETTRACKERIDLIST_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 trackeridlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_TRACKERIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_trackeridlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET_TRACKERIDLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

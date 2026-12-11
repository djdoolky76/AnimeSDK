#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66228E0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6621060)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6621DA0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6621580)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6621D00)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6622800)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x66228A0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_POINT_OFFSET UNITYSDK_OFFSET(0x66229D0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6620E90)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_SHOWVIDEO_OFFSET UNITYSDK_OFFSET(0x6621EF0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6621620)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66229B0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66218D0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66229C0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6621630)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6622740)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66225A0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6621760)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6622670)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6621AD0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_POINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6621F30)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_POINT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6621A10)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_SHOWVIDEO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6620F30)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_SHOWVIDEO_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6621950)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66213F0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6621C40)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6621130)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6622060)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6622300)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMusicRankCfg_TypeDefinitionIndex = 30731;

	struct alignas(4) BMusicRankCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::Boolean showvideo_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_SHOWVIDEO_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMusicRankCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusicRankCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMusicRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean showvideo_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_SHOWVIDEO_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean point_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_POINT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMusicRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_INDEX_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_showvideo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_SHOWVIDEO_OFFSET))(this);
		}

		::System::Boolean point_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_POINT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMusicRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusicRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfg, ::miHoYo::HYG::ExcelData::BMusicRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMusicRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusicRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfg, ::miHoYo::HYG::ExcelData::BMusicRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMusicRankCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusicRankCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_LEVEL_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_point()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFG_GET_POINT_OFFSET))(this);
		}
	};
}

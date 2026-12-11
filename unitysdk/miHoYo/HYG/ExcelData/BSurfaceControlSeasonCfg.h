#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA2CF0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CA2C20)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CA2E00)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x6CA2750)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6CA2580)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6CA1DE0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_SEASON_KEY_OFFSET UNITYSDK_OFFSET(0x6CA31A0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_SEASON_TYPE_OFFSET UNITYSDK_OFFSET(0x6CA3100)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_SURFACESET_OFFSET UNITYSDK_OFFSET(0x6CA2DC0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CA2F60)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CA31E0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CA2A30)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CA2F50)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA2F70)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA28C0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CA2AB0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CA27F0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SEASON_KEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA20D0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SEASON_KEY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CA2200)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SURFACESET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA2620)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SURFACESET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CA3040)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CA1E80)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CA2010)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CA22C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSurfaceControlSeasonCfg_TypeDefinitionIndex = 34114;

	struct alignas(4) BSurfaceControlSeasonCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_priority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_PRIORITY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean season_key_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SEASON_KEY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean season_key_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SEASON_KEY_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean surfaceset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SURFACESET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_galaxyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_GALAXYID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_surfaceset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_SURFACESET_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean surfaceset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_SURFACESET_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_season_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_SEASON_TYPE_OFFSET))(this);
		}

		::System::String* get_season_key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET_SEASON_KEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

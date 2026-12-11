#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_EFFECTPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CFD760)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_EFFECTPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CFD200)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CFE0A0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CFD5C0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CFE170)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GETWEATHERSTATEALLOWED_OFFSET UNITYSDK_OFFSET(0x6CFDD60)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_EFFECTINDEX_OFFSET UNITYSDK_OFFSET(0x6CFE2C0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0x6CFCE50)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x6CFDE70)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6CFD890)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_SEASON_KEY_OFFSET UNITYSDK_OFFSET(0x6CFD4B0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_SEASON_TYPE_OFFSET UNITYSDK_OFFSET(0x6CFE6A0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_SHAKEEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x6CFE360)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_WEATHERSTATEALLOWEDLENGTH_OFFSET UNITYSDK_OFFSET(0x6CFE670)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CFDC90)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CFD080)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CFD000)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CFE660)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CFD690)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CFCE90)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CFDB20)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CFD4F0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SEASON_KEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CFD2C0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SEASON_KEY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CFDA60)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SHAKEEFFECTPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CFD930)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SHAKEEFFECTPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CFD3F0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_WEATHERSTATEALLOWED_OFFSET UNITYSDK_OFFSET(0x6CFD090)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CFDF10)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CFDCA0)
#define MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CFE3A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEffectSeasonCfg_TypeDefinitionIndex = 34316;

	struct alignas(4) BEffectSeasonCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_effectpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_EFFECTPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEffectSeasonCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectSeasonCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectSeasonCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectSeasonCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* weatherstateallowed(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_WEATHERSTATEALLOWED_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean effectpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_EFFECTPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean season_key_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SEASON_KEY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean shakeeffectpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SHAKEEFFECTPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_season_key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_SEASON_KEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEffectSeasonCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEffectSeasonCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectSeasonCfg, ::miHoYo::HYG::ExcelData::BEffectSeasonCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEffectSeasonCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEffectSeasonCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectSeasonCfg, ::miHoYo::HYG::ExcelData::BEffectSeasonCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean effectpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_EFFECTPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean shakeeffectpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SHAKEEFFECTPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean season_key_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_SEASON_KEY_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEffectSeasonCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectSeasonCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEffectSeasonCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEffectSeasonCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getweatherstateallowed()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GETWEATHERSTATEALLOWED_OFFSET))(this);
		}

		::System::UInt32 get_entityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_ENTITYID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEffectSeasonCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEffectSeasonCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_effectindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_EFFECTINDEX_OFFSET))(this);
		}

		::System::String* get_shakeeffectpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_SHAKEEFFECTPATH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEffectSeasonCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEffectSeasonCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_weatherstateallowedLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_WEATHERSTATEALLOWEDLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_season_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEFFECTSEASONCFG_GET_SEASON_TYPE_OFFSET))(this);
		}
	};
}

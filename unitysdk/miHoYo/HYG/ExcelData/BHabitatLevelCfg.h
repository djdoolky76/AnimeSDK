#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66B42F0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66B3E80)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66B46F0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GETREWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x66B3430)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_COPYBLUEPRINTSLOTNUM_OFFSET UNITYSDK_OFFSET(0x66B3540)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_DIYBLUEPRINTSLOTNUM_OFFSET UNITYSDK_OFFSET(0x66B4900)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_EXPERIENCE_OFFSET UNITYSDK_OFFSET(0x66B3670)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVELDESCRIBETIPS_OFFSET UNITYSDK_OFFSET(0x66B3DC0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVELDESCRIBE_OFFSET UNITYSDK_OFFSET(0x66B4840)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0x66B43C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x66B3D20)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_REWARDPOOLIDLENGTH_OFFSET UNITYSDK_OFFSET(0x66B3400)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_TEXTID_LEVELDESCRIBETIPS_OFFSET UNITYSDK_OFFSET(0x66B35F0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_TEXTID_LEVELDESCRIBE_OFFSET UNITYSDK_OFFSET(0x66B4670)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_TEXTID_LEVELNAME_OFFSET UNITYSDK_OFFSET(0x66B4480)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66B42E0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66B3960)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66B3AE0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66B35E0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66B49A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66B3970)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66B4500)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66B4210)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x66B3B60)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66B3710)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66B38A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66B3F50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatLevelCfg_TypeDefinitionIndex = 31019;

	struct alignas(4) BHabitatLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_rewardpoolidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_REWARDPOOLIDLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getrewardpoolid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GETREWARDPOOLID_OFFSET))(this);
		}

		::System::UInt32 get_copyblueprintslotnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_COPYBLUEPRINTSLOTNUM_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_leveldescribetips()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_TEXTID_LEVELDESCRIBETIPS_OFFSET))(this);
		}

		::System::UInt32 get_experience()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_EXPERIENCE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHabitatLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 rewardpoolid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_REWARDPOOLID_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVEL_OFFSET))(this);
		}

		::System::String* get_leveldescribetips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVELDESCRIBETIPS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHabitatLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B87F71C1D8C0A03E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatLevelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B87F71C1D8C0A03E, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfg, ::miHoYo::HYG::ExcelData::BHabitatLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_levelname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVELNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_leveldescribe()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_TEXTID_LEVELDESCRIBE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_levelname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_TEXTID_LEVELNAME_OFFSET))(this);
		}

		::System::String* get_leveldescribe()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_LEVELDESCRIBE_OFFSET))(this);
		}

		::System::UInt32 get_diyblueprintslotnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_GET_DIYBLUEPRINTSLOTNUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfg, ::miHoYo::HYG::ExcelData::BHabitatLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

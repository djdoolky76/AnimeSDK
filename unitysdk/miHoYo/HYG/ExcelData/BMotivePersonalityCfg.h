#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C1770)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69C13C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69C0DB0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_ACTIONRANGE_OFFSET UNITYSDK_OFFSET(0x69C1310)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_DISPERSION_OFFSET UNITYSDK_OFFSET(0x69C16D0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_FREQUENCY_OFFSET UNITYSDK_OFFSET(0x69C11A0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x69C0D10)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_PERSISTENCE_OFFSET UNITYSDK_OFFSET(0x69C1100)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69C13B0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69C1300)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69C1080)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69C0F00)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69C0F10)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69C07F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69C1600)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69C1490)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69C0B80)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69C1240)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69C08C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotivePersonalityCfg_TypeDefinitionIndex = 32629;

	struct alignas(4) BMotivePersonalityCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BMotivePersonalityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePersonalityCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_persistence()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_PERSISTENCE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Single get_frequency()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_FREQUENCY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMotivePersonalityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePersonalityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single get_actionrange()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_ACTIONRANGE_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_NPCID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfg, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Single get_dispersion()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_GET_DISPERSION_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

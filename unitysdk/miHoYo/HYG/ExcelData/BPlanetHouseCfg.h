#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACAF00)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6ACB1B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACB430)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6ACAE30)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6ACA5F0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_ASSETID_OFFSET UNITYSDK_OFFSET(0x6ACA740)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x6ACA5A0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_ATTACHMENTID_OFFSET UNITYSDK_OFFSET(0x6ACB390)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_HIGHPERCISIONASSETPATH_OFFSET UNITYSDK_OFFSET(0x6ACB270)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6ACB2B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_REGIONTYPE_OFFSET UNITYSDK_OFFSET(0x6ACB2F0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6ACA5E0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6ACACF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6ACA200)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6ACB030)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACAD00)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6ACAB70)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACB500)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6ACAC30)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6ACB040)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6ACAAA0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6ACA4D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6ACA090)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6ACA280)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6ACA410)
#define MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6ACA7E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetHouseCfg_TypeDefinitionIndex = 33275;

	struct alignas(4) BPlanetHouseCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetHouseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetHouseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetHouseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetHouseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlanetHouseCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetHouseCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetHouseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetHouseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetHouseCfg, ::miHoYo::HYG::ExcelData::BPlanetHouseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_ASSETPATH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_assetid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_ASSETID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlanetHouseCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FD7A0F2DBDEB4364, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetHouseCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FD7A0F2DBDEB4364, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetHouseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetHouseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetHouseCfg, ::miHoYo::HYG::ExcelData::BPlanetHouseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean highpercisionassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean highpercisionassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetHouseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetHouseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetHouseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetHouseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_highpercisionassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_HIGHPERCISIONASSETPATH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_regiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_REGIONTYPE_OFFSET))(this);
		}

		::System::UInt32 get_attachmentid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_GET_ATTACHMENTID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETHOUSECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

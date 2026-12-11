#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x683B1F0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x683A350)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x683A570)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x683A770)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x683A9D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x683A410)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_ATTACHMENTID_OFFSET UNITYSDK_OFFSET(0x683A4D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x683A2B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_HIGHPERCISIONASSETPATH_OFFSET UNITYSDK_OFFSET(0x683B320)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x683ACB0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x683A9C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x683B0B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x683A450)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x683ACF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x683B0C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x683A900)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x683A640)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x683ABF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x683AFE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x683AD00)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x683AE70)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x683AB20)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x683A120)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG___INIT_OFFSET UNITYSDK_OFFSET(0x683A840)
#define MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6839E60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetResourceCfg_TypeDefinitionIndex = 31673;

	struct alignas(4) BPlanetResourceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BPlanetResourceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FCDDA1CD03698680, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetResourceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FCDDA1CD03698680, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_attachmentid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_ATTACHMENTID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean highpercisionassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetResourceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetResourceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetResourceCfg, ::miHoYo::HYG::ExcelData::BPlanetResourceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlanetResourceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetResourceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetResourceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetResourceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetResourceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetResourceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetResourceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetResourceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetResourceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetResourceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetResourceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetResourceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetResourceCfg, ::miHoYo::HYG::ExcelData::BPlanetResourceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean highpercisionassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_cfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_CFGID_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_highpercisionassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETRESOURCECFG_GET_HIGHPERCISIONASSETPATH_OFFSET))(this);
		}
	};
}

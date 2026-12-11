#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ARTASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7C290)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ARTASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E7B310)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7B180)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E7B750)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E7C4A0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_ARTASSET_OFFSET UNITYSDK_OFFSET(0x6E7BF00)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_IFCONFIGLINKID_OFFSET UNITYSDK_OFFSET(0x6E7C0B0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_IFSMCONFIGLINKID_OFFSET UNITYSDK_OFFSET(0x6E7C3C0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_ORIGINTAG_OFFSET UNITYSDK_OFFSET(0x6E7C460)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_RESASSET_OFFSET UNITYSDK_OFFSET(0x6E7B2D0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E7C570)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E7B170)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E7B250)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E7C150)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E7BD90)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E7B550)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E7BF40)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E7B820)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ORIGINTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7C160)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ORIGINTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E7C580)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_RESASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7B620)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_RESASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E7B3D0)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E7BC00)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E7B490)
#define MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E7B8F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPrefabGenerateCfg_TypeDefinitionIndex = 34901;

	struct alignas(4) BPrefabGenerateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_resasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_RESASSET_OFFSET))(this);
		}

		::System::Boolean artasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ARTASSET_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean resasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_RESASSET_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean resasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_RESASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg, ::miHoYo::HYG::ExcelData::BPrefabGenerateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPrefabGenerateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* E95794D72A4D0C30, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPrefabGenerateCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E95794D72A4D0C30, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_artasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_ARTASSET_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPrefabGenerateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPrefabGenerateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_ifconfiglinkid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_IFCONFIGLINKID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean origintag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ORIGINTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean artasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ARTASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_ifsmconfiglinkid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_IFSMCONFIGLINKID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPrefabGenerateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPrefabGenerateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_origintag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET_ORIGINTAG_OFFSET))(this);
		}

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean origintag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPREFABGENERATECFG_ORIGINTAG_IS_EMPTY_OFFSET))(this);
		}
	};
}

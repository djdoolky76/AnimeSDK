#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_DEFAULTPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7556890)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_DEFAULTPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7555B00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7556C00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7555A30)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7555F80)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_DEFAULTPATH_OFFSET UNITYSDK_OFFSET(0x75569C0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_DISPLAYID_OFFSET UNITYSDK_OFFSET(0x7555CF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7556E40)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_STOREPATH_OFFSET UNITYSDK_OFFSET(0x75566B0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7556190)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7556A00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7555F00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7556E80)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7556A10)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x75561A0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7556CD0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x75567C0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x75566F0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7555D90)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_STOREPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7555BC0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_STOREPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x75560D0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7556520)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7556B40)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7556260)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsDisplayCfg_TypeDefinitionIndex = 38029;

	struct alignas(4) BOutfitsDisplayCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean defaultpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_DEFAULTPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean storepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_STOREPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_displayid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_DISPLAYID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean storepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_STOREPATH_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FBAB96A25B0A99E9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FBAB96A25B0A99E9, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_storepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_STOREPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg, ::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean defaultpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_DEFAULTPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_defaultpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_DEFAULTPATH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsDisplayCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSDISPLAYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

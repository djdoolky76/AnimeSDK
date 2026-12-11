#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB9810)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_FRUITPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB92A0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_FRUITPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6AB8E70)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GETFRUITPREFABPATH_OFFSET UNITYSDK_OFFSET(0x6AB89D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AB8200)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6AB93D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITITEMID_OFFSET UNITYSDK_OFFSET(0x6AB9AD0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITLIMIT_OFFSET UNITYSDK_OFFSET(0x6AB95C0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITPATH_OFFSET UNITYSDK_OFFSET(0x6AB8F30)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITPLANTID_OFFSET UNITYSDK_OFFSET(0x6AB8870)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_RANKTYPE_OFFSET UNITYSDK_OFFSET(0x6AB9250)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6AB9520)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x6AB97D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AB8400)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AB8410)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AB9040)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AB9290)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AB9660)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AB90C0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AB8D00)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AB8F70)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_RANKTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB99A0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_RANKTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6AB9190)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB82D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6AB98E0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AB86E0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6AB8910)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6AB8420)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropFruitCfg_TypeDefinitionIndex = 33242;

	struct alignas(4) BCropFruitCfg
	{
		// static const ::System::String* FruitPrefabFallbackDir; // 0x0
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropFruitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E2D5445B65CBFBB9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E2D5445B65CBFBB9, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCropFruitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::String* GetFruitPrefabPath(::System::UInt32 A50445755810FE1A)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GETFRUITPREFABPATH_OFFSET))(A50445755810FE1A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropFruitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfg, ::miHoYo::HYG::ExcelData::BCropFruitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropFruitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropFruitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfg, ::miHoYo::HYG::ExcelData::BCropFruitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean ranktype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_RANKTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_ranktype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_RANKTYPE_OFFSET))(this);
		}

		::System::String* get_fruitpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITPATH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean fruitpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_FRUITPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean fruitpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_FRUITPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_RANK_OFFSET))(this);
		}

		::System::UInt32 get_fruitlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITLIMIT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropFruitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_TAG_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_fruitplantid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITPLANTID_OFFSET))(this);
		}

		::System::Boolean ranktype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_RANKTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_fruititemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFG_GET_FRUITITEMID_OFFSET))(this);
		}
	};
}

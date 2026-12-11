#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_DESTROYCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E1D90)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_DESTROYCONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73E2180)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E20B0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73E1830)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73E1EC0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_BISTOP_OFFSET UNITYSDK_OFFSET(0x73E1AC0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_DESTROYCONDITION_OFFSET UNITYSDK_OFFSET(0x73E1A80)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_MAXPRODUCE_OFFSET UNITYSDK_OFFSET(0x73E1CF0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x73E2010)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73E1630)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73E23D0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73E17B0)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73E1A70)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73E1C20)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73E1640)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73E1900)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73E1560)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73E2240)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x73E1B60)
#define MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73E23E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTaskRecipeCfg_TypeDefinitionIndex = 37260;

	struct alignas(4) BTaskRecipeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTaskRecipeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTaskRecipeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfg, ::miHoYo::HYG::ExcelData::BTaskRecipeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTaskRecipeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTaskRecipeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTaskRecipeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_destroycondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_DESTROYCONDITION_OFFSET))(this);
		}

		::System::Boolean get_bistop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_BISTOP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTaskRecipeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTaskRecipeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTaskRecipeCfg, ::miHoYo::HYG::ExcelData::BTaskRecipeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_maxproduce()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_MAXPRODUCE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean destroycondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_DESTROYCONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean destroycondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_DESTROYCONDITION_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_recipeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET_RECIPEID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTaskRecipeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTaskRecipeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTaskRecipeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ECBAB03627557146, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTaskRecipeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASKRECIPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ECBAB03627557146, FA2DC7BEF762974A);
		}
		*/
	};
}

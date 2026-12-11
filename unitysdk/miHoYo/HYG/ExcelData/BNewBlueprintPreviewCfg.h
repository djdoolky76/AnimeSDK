#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x819A140)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x819A6B0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x819AA40)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8199FD0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET_PARAM_OFFSET UNITYSDK_OFFSET(0x819ABA0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8199F30)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x819AB90)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8199C10)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x819A210)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x819A530)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x819A540)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x819A070)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x819A3C0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8199B40)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_PARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x819A290)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_PARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8199C20)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8199CE0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8199E70)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x819A780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewBlueprintPreviewCfg_TypeDefinitionIndex = 28042;

	struct alignas(4) BNewBlueprintPreviewCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg, ::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean param_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_PARAM_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET_VALUE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg, ::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean param_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_PARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_param()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTPREVIEWCFG_GET_PARAM_OFFSET))(this);
		}
	};
}

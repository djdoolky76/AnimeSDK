#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_CONDITIONPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F24A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_CONDITIONPARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61F3690)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F2910)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61F2F10)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x61F2A80)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_CONDITIONPARAM_OFFSET UNITYSDK_OFFSET(0x61F3650)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_CONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0x61F27D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_CUSTOMINDEX_OFFSET UNITYSDK_OFFSET(0x61F2870)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_LABELSOURCE_OFFSET UNITYSDK_OFFSET(0x61F1F90)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_LABELSTYLE_OFFSET UNITYSDK_OFFSET(0x61F2E70)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x61F2400)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x61F2A70)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x61F2A60)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x61F29E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x61F27C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_LABELSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F2690)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_LABELSOURCE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61F3750)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61F3810)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x61F34E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61F3370)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x61F2FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x61F2270)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x61F25D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61F30B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61F2BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61F1FD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCustomLabelCfg_TypeDefinitionIndex = 26012;

	struct alignas(4) BNpcCustomLabelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_labelsource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_LABELSOURCE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Boolean conditionparam_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_CONDITIONPARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean labelsource_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_LABELSOURCE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_conditiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_CONDITIONTYPE_OFFSET))(this);
		}

		::System::UInt32 get_customindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_CUSTOMINDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 get_labelstyle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_LABELSTYLE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg, ::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_conditionparam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_GET_CONDITIONPARAM_OFFSET))(this);
		}

		::System::Boolean conditionparam_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_CONDITIONPARAM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean labelsource_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_LABELSOURCE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg, ::miHoYo::HYG::ExcelData::BNpcCustomLabelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCUSTOMLABELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

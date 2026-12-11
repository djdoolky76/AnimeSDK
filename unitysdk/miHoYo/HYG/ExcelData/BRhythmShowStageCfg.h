#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65946B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6593A90)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6593FA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65940F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x65948B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6594190)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x6594610)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65941D0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6594C80)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6593F20)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6594BB0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6594780)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6594BC0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6594350)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65941E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6593DB0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65939C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65944E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6594420)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6593B60)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6593CF0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65948F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmShowStageCfg_TypeDefinitionIndex = 30377;

	struct alignas(4) BRhythmShowStageCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowStageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg, ::miHoYo::HYG::ExcelData::BRhythmShowStageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRhythmShowStageCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowStageCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowStageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowStageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_TYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowStageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowStageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowStageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowStageCfg, ::miHoYo::HYG::ExcelData::BRhythmShowStageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_VALUE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRhythmShowStageCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowStageCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWSTAGECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

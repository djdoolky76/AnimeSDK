#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_DISPLAYATTACHMENTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D71DA0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_DISPLAYATTACHMENTID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D72640)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D72570)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D71F30)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D71C50)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET_CLASSID_OFFSET UNITYSDK_OFFSET(0x6D71920)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET_DISPLAYATTACHMENTID_OFFSET UNITYSDK_OFFSET(0x6D71EF0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6D71C10)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D72000)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D71EE0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D72180)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D71ED0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D72440)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D719C0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D722D0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D71A80)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D72200)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D72010)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D71790)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D71B50)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D714D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BClassVisualizationCfg_TypeDefinitionIndex = 26778;

	struct alignas(4) BClassVisualizationCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BClassVisualizationCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E56AE0441B533CB8, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BClassVisualizationCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E56AE0441B533CB8, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BClassVisualizationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BClassVisualizationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfg, ::miHoYo::HYG::ExcelData::BClassVisualizationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BClassVisualizationCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BClassVisualizationCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean displayattachmentid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_DISPLAYATTACHMENTID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_classid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET_CLASSID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_displayattachmentid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET_DISPLAYATTACHMENTID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BClassVisualizationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BClassVisualizationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BClassVisualizationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfg, ::miHoYo::HYG::ExcelData::BClassVisualizationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BClassVisualizationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean displayattachmentid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG_DISPLAYATTACHMENTID_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

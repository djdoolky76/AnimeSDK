#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_COLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7252BB0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_COLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7252940)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72524D0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7252620)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7252D20)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET_ARCHPORID_OFFSET UNITYSDK_OFFSET(0x7252430)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x7252CE0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7252AD0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7252930)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72525A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7252BA0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7252A00)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72527C0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7252E70)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72526F0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72522A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7252AE0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7251FE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporColorCfg_TypeDefinitionIndex = 36702;

	struct alignas(4) BArchporColorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BArchporColorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E79B1BD13DB3D80F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporColorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E79B1BD13DB3D80F, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_archporid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET_ARCHPORID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporColorCfg, ::miHoYo::HYG::ExcelData::BArchporColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean color_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_COLOR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporColorCfg, ::miHoYo::HYG::ExcelData::BArchporColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchporColorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporColorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean color_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_COLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_color()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GET_COLOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOLORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

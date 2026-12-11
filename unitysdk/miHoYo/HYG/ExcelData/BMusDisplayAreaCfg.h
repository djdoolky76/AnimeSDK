#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE42C0)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CE3CD0)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CE4520)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET_DISPLAYAREAID_OFFSET UNITYSDK_OFFSET(0x6CE4210)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6CE3F10)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CE4670)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CE3880)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CE3A00)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CE42B0)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE4680)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CE4460)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CE47B0)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CE3DA0)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CE4390)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CE3890)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CE3A80)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CE3C10)
#define MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CE3F50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMusDisplayAreaCfg_TypeDefinitionIndex = 34252;

	struct alignas(4) BMusDisplayAreaCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A0A1B129C06489BB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A0A1B129C06489BB, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg, ::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_displayareaid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET_DISPLAYAREAID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg, ::miHoYo::HYG::ExcelData::BMusDisplayAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSDISPLAYAREACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

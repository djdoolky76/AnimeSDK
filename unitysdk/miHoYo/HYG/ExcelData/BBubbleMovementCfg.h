#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x642A0A0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64297B0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6429DA0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x642A7E0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x642A1D0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x642A8C0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6429D00)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x642A9E0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_VARIABLE_OFFSET UNITYSDK_OFFSET(0x6429870)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x642A8B0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6429B00)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6429C80)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x642A900)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x642A320)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6429F30)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x642A910)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6429B10)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_VARIABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x642A3F0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_VARIABLE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6429E70)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64298B0)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6429A40)
#define MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x642A520)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBubbleMovementCfg_TypeDefinitionIndex = 29611;

	struct alignas(4) BBubbleMovementCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_variable()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_VARIABLE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBubbleMovementCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBubbleMovementCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBubbleMovementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBubbleMovementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBubbleMovementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBubbleMovementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean variable_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_VARIABLE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBubbleMovementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBubbleMovementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBubbleMovementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBubbleMovementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBubbleMovementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBubbleMovementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBubbleMovementCfg, ::miHoYo::HYG::ExcelData::BBubbleMovementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean variable_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_VARIABLE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBubbleMovementCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBubbleMovementCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBubbleMovementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBubbleMovementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBubbleMovementCfg, ::miHoYo::HYG::ExcelData::BBubbleMovementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUBBLEMOVEMENTCFG_GET_VALUE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_ACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8226170)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_ACTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8226780)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8226840)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82265F0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8226910)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x8226430)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8225FA0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET_NOTES_OFFSET UNITYSDK_OFFSET(0x82262A0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8226470)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8226C90)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82263B0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8225B40)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_NOTES_EQUALS_OFFSET UNITYSDK_OFFSET(0x8226040)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_NOTES_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82266C0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8226CA0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8226480)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8226B20)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82262E0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8225E10)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8226A60)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8225B50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCoffeeRpActionCfg_TypeDefinitionIndex = 28361;

	struct alignas(4) BCoffeeRpActionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean notes_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_NOTES_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean action_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_ACTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_notes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET_NOTES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_action()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET_ACTION_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean notes_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_NOTES_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean action_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_ACTION_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

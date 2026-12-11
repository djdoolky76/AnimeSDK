#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6207080)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6207160)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6206E00)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x62066C0)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6206680)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6206DE0)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6207150)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62069A0)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6206DF0)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6206F50)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6206C60)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6206A20)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6206830)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6206AF0)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6206760)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x61E14E0)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6206D20)
#define MIHOYO_HYG_EXCELDATA_BSLOTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61E1980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSlotCfg_TypeDefinitionIndex = 26045;

	struct alignas(4) BSlotCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSlotCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSlotCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotCfg, ::miHoYo::HYG::ExcelData::BSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotCfg, ::miHoYo::HYG::ExcelData::BSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSlotCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSlotCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSLOTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

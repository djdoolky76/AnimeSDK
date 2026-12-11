#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x755C5F0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x755CDA0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x755CE70)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x755C740)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET_KITEMOVEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x755D360)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x755C7E0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x755D4D0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x755D5A0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x755C6C0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x755D680)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_KITEMOVEMENTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x755D3A0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_KITEMOVEMENTTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x755D130)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x755D5B0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x755CFC0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x755D1F0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x755C880)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x755CC10)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x755D4E0)
#define MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x755C950)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BKiteMovementCfg_TypeDefinitionIndex = 38048;

	struct alignas(4) BKiteMovementCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET_ID_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BKiteMovementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BKiteMovementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteMovementCfg, ::miHoYo::HYG::ExcelData::BKiteMovementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BKiteMovementCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BKiteMovementCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BKiteMovementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteMovementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteMovementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteMovementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean kitemovementtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_KITEMOVEMENTTYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BKiteMovementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteMovementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteMovementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteMovementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_kitemovementtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET_KITEMOVEMENTTYPE_OFFSET))(this);
		}

		::System::Boolean kitemovementtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_KITEMOVEMENTTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BKiteMovementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BKiteMovementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteMovementCfg, ::miHoYo::HYG::ExcelData::BKiteMovementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BKiteMovementCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BKiteMovementCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITEMOVEMENTCFG_GET___INVALID_OFFSET))(this);
		}
	};
}

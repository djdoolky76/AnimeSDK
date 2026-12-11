#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x806A540)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8069DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8069BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80696B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x806A390)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET_ONLYRABBIT_OFFSET UNITYSDK_OFFSET(0x806A4A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x806A2B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x806A2C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x806A000)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80696A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x8069570)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x806A2D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x806A3D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x806A080)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8069E90)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8069CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8069A10)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x806A1F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8069750)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSlotCfg_TypeDefinitionIndex = 40528;

	struct alignas(4) BNpcSlotCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcSlotCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSlotCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfg, ::miHoYo::HYG::ExcelData::BNpcSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcSlotCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSlotCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfg, ::miHoYo::HYG::ExcelData::BNpcSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get_onlyrabbit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_GET_ONLYRABBIT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

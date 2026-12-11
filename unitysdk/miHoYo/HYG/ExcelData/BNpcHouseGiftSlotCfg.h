#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA73B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FA6E60)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FA69F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_HOUSEID_OFFSET UNITYSDK_OFFSET(0x6FA65A0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6FA6700)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x6FA7480)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6FA6F30)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FA76F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FA73A0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FA6C70)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FA6740)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FA6CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FA5FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FA7700)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FA74C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_POSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA6B40)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_POSITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FA7630)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_ROTATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA6FD0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_ROTATION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FA6640)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FA6410)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FA6090)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FA6150)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FA7100)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FA6750)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHouseGiftSlotCfg_TypeDefinitionIndex = 35148;

	struct alignas(4) BNpcHouseGiftSlotCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean rotation_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_ROTATION_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_position()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_POSITION_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean position_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_POSITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_slotid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_SLOTID_OFFSET))(this);
		}

		::System::Boolean rotation_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_ROTATION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_houseid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_HOUSEID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_rotation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET_ROTATION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean position_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_POSITION_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

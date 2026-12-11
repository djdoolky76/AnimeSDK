#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB1120)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DB1B30)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DB1600)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DB1750)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_PRIVATESLOT_OFFSET UNITYSDK_OFFSET(0x7DB21E0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_SLOTCENTERPOSLIST_OFFSET UNITYSDK_OFFSET(0x7DB17F0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0x7DB2140)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_SLOTROTATIONLIST_OFFSET UNITYSDK_OFFSET(0x7DB1C00)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DB1C40)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB2280)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DB11F0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DB1270)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB1900)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB1830)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB1C50)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB1050)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTCENTERPOSLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB0F20)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTCENTERPOSLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB1A70)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTROTATIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB14D0)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTROTATIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB2080)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DB1280)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DB1410)
#define MIHOYO_HYG_EXCELDATA_BCARPARKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DB1DC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarParkCfg_TypeDefinitionIndex = 39233;

	struct alignas(4) BCarParkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean slotcenterposlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTCENTERPOSLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarParkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarParkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfg, ::miHoYo::HYG::ExcelData::BCarParkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCarParkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean slotrotationlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTROTATIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_slotcenterposlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_SLOTCENTERPOSLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarParkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarParkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfg, ::miHoYo::HYG::ExcelData::BCarParkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarParkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean slotcenterposlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTCENTERPOSLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_slotrotationlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_SLOTROTATIONLIST_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarParkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarParkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarParkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCarParkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean slotrotationlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_SLOTROTATIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_slotnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_SLOTNUM_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_privateslot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET_PRIVATESLOT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARPARKCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

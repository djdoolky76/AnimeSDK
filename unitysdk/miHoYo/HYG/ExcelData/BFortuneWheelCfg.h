#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x649CE50)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x649CB70)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x649D060)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x649D800)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x649D250)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x649CFC0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_REWARDAMOUNT_OFFSET UNITYSDK_OFFSET(0x649CA00)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x649D1B0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x649CF20)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x649CE40)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x649CE30)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x649CDB0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x649D400)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x649D6D0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x649D970)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x649CC40)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x649CAA0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x649D8A0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x649D290)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x649C7B0)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x649C940)
#define MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x649D410)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFortuneWheelCfg_TypeDefinitionIndex = 29748;

	struct alignas(4) BFortuneWheelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BFortuneWheelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_rewardamount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_REWARDAMOUNT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFortuneWheelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFortuneWheelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfg, ::miHoYo::HYG::ExcelData::BFortuneWheelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFortuneWheelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_RANK_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFortuneWheelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFortuneWheelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_REWARDID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFortuneWheelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A0A84D678781D818, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A0A84D678781D818, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFortuneWheelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFortuneWheelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFortuneWheelCfg, ::miHoYo::HYG::ExcelData::BFortuneWheelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORTUNEWHEELCFG_NAME_IS_EMPTY_OFFSET))(this);
		}
	};
}

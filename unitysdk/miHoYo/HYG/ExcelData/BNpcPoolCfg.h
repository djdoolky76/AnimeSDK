#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x657E1B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x657E0D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x657D7E0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x657D740)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET_THINGIDPOOL_OFFSET UNITYSDK_OFFSET(0x657CF50)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET_THINGTYPE_OFFSET UNITYSDK_OFFSET(0x657D0D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x657D170)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x657D0C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x657CE10)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x657E1A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x657DBD0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x657D240)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x657E000)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x657CCA0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_THINGIDPOOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x657CF90)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_THINGIDPOOL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x657CE90)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x657D5B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x657D180)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x657DD40)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x657D310)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x657D930)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPoolCfg_TypeDefinitionIndex = 30308;

	struct alignas(4) BNpcPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean thingidpool_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_THINGIDPOOL_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_thingidpool()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET_THINGIDPOOL_OFFSET))(this);
		}

		::System::Boolean thingidpool_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_THINGIDPOOL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_thingtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET_THINGTYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfg, ::miHoYo::HYG::ExcelData::BNpcPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfg, ::miHoYo::HYG::ExcelData::BNpcPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

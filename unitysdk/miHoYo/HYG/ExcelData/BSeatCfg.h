#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSEATCFG_BASICSKILLTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73EB8A0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_BASICSKILLTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73EC590)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC1_EQUALS_OFFSET UNITYSDK_OFFSET(0x73ECB60)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73EB3A0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC2_EQUALS_OFFSET UNITYSDK_OFFSET(0x73ECC90)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73EBEC0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73EC4C0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_EXTRASKILTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73EC280)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_EXTRASKILTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73EB760)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73EC3F0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73EB040)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_BASICSKILLPARAM_OFFSET UNITYSDK_OFFSET(0x73EB5B0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_BASICSKILLTYPE_OFFSET UNITYSDK_OFFSET(0x73ECA80)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_DESC1_OFFSET UNITYSDK_OFFSET(0x73EC3B0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_DESC2_OFFSET UNITYSDK_OFFSET(0x73EBF80)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_EXTRASKILLPARAM_OFFSET UNITYSDK_OFFSET(0x73EB460)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_EXTRASKILTYPE_OFFSET UNITYSDK_OFFSET(0x73EB720)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_FUNCTIONAREACFGID_OFFSET UNITYSDK_OFFSET(0x73EB510)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_MANUALID_OFFSET UNITYSDK_OFFSET(0x73EB190)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x73EB230)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_SEATID_OFFSET UNITYSDK_OFFSET(0x73ECAC0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73EC7C0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73ECA70)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73EB820)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73EB500)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73EC650)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73EB2D0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73ECDC0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73EB650)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73EBC70)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG___INIT_OFFSET UNITYSDK_OFFSET(0x73EBE00)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73EBFC0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73EB9D0)
#define MIHOYO_HYG_EXCELDATA_BSEATCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73EC7D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSeatCfg_TypeDefinitionIndex = 37285;

	struct alignas(4) BSeatCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSeatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSeatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeatCfg, ::miHoYo::HYG::ExcelData::BSeatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean desc1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC1_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_extraskillparam()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_EXTRASKILLPARAM_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_functionareacfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_FUNCTIONAREACFGID_OFFSET))(this);
		}

		::System::Int32 get_basicskillparam()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_BASICSKILLPARAM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSeatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSeatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeatCfg, ::miHoYo::HYG::ExcelData::BSeatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_extraskiltype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_EXTRASKILTYPE_OFFSET))(this);
		}

		::System::Boolean extraskiltype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_EXTRASKILTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean basicskilltype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_BASICSKILLTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E51A47E3A33CD21F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E51A47E3A33CD21F, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BSeatCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSeatCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean desc2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC2_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_desc2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_DESC2_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSeatCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E51A47E3A33CD21F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSeatCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E51A47E3A33CD21F, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean extraskiltype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_EXTRASKILTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_desc1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_DESC1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean basicskilltype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_BASICSKILLTYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSeatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E51A47E3A33CD21F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E51A47E3A33CD21F, FA2DC7BEF762974A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_basicskilltype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_BASICSKILLTYPE_OFFSET))(this);
		}

		::System::UInt32 get_seatid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_SEATID_OFFSET))(this);
		}

		::System::Boolean desc1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean desc2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_DESC2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_manualid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_GET_MANUALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSeatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEATCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

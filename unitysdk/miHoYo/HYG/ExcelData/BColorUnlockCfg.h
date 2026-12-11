#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_COLORGROUPID_EQUALS_OFFSET UNITYSDK_OFFSET(0x63058E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_COLORGROUPID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63049F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63054B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63053D0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6304800)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_COLORGROUPID_OFFSET UNITYSDK_OFFSET(0x6304B70)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_DEFAULEUNLOCK_OFFSET UNITYSDK_OFFSET(0x6304C80)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6304950)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x6305840)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_UNLOCKCARDASSET_OFFSET UNITYSDK_OFFSET(0x63051B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_UNLOCKTYPE_OFFSET UNITYSDK_OFFSET(0x63051F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63054A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6304600)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6304780)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6305290)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6304D20)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6304610)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6304DF0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6304BB0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_UNLOCKCARDASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x63052A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_UNLOCKCARDASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63050F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6304F60)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6304AB0)
#define MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6305580)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorUnlockCfg_TypeDefinitionIndex = 28922;

	struct alignas(4) BColorUnlockCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean colorgroupid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_COLORGROUPID_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_colorgroupid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_COLORGROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorUnlockCfg, ::miHoYo::HYG::ExcelData::BColorUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_defauleunlock()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_DEFAULEUNLOCK_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorUnlockCfg, ::miHoYo::HYG::ExcelData::BColorUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BColorUnlockCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorUnlockCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean unlockcardasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_UNLOCKCARDASSET_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_unlockcardasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_UNLOCKCARDASSET_OFFSET))(this);
		}

		::System::UInt32 get_unlocktype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_UNLOCKTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean unlockcardasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_UNLOCKCARDASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BColorUnlockCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorUnlockCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_styleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_GET_STYLEID_OFFSET))(this);
		}

		::System::Boolean colorgroupid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORUNLOCKCFG_COLORGROUPID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

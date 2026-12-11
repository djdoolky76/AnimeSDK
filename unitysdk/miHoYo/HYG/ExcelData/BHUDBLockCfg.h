#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70548F0)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7054820)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7054630)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7054780)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET_UNLOCKTYPE_OFFSET UNITYSDK_OFFSET(0x7054B20)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7054B10)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70550D0)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70549C0)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7054620)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7055250)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7054A40)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70553C0)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70550E0)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7054BC0)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7054D50)
#define MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7054E10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHUDBLockCfg_TypeDefinitionIndex = 35531;

	struct alignas(4) BHUDBLockCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHUDBLockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHUDBLockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHUDBLockCfg, ::miHoYo::HYG::ExcelData::BHUDBLockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_unlocktype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET_UNLOCKTYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHUDBLockCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHUDBLockCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BHUDBLockCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHUDBLockCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHUDBLockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHUDBLockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHUDBLockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHUDBLockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHUDBLockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHUDBLockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHUDBLockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHUDBLockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHUDBLockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHUDBLockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHUDBLockCfg, ::miHoYo::HYG::ExcelData::BHUDBLockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHUDBLOCKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

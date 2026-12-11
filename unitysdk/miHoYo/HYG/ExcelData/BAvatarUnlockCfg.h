#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6556A60)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6556D50)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6557550)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6557510)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET_STYLEGRADE_OFFSET UNITYSDK_OFFSET(0x65569C0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x65573A0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6557440)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65576A0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6556B30)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6556C70)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_ID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6556E20)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_ID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6557450)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65578F0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6556C80)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6557780)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65576B0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6557210)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6556BB0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6556F50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAvatarUnlockCfg_TypeDefinitionIndex = 30208;

	struct alignas(4) BAvatarUnlockCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_stylegrade()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET_STYLEGRADE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean id_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_ID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAvatarUnlockCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FE73D37582580A45, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarUnlockCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FE73D37582580A45, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_styleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET_STYLEID_OFFSET))(this);
		}

		::System::Boolean id_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_ID_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAvatarUnlockCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarUnlockCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

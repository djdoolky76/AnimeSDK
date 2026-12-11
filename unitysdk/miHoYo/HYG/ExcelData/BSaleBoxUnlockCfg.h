#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62167D0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6216350)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6215E50)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6215DB0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6216120)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_REMARK_OFFSET UNITYSDK_OFFSET(0x62160E0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_SALENUM_OFFSET UNITYSDK_OFFSET(0x6216730)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62168A0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62160D0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62158E0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62165B0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62165C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6216280)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62164E0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6215770)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_REMARK_EQUALS_OFFSET UNITYSDK_OFFSET(0x6215FA0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_REMARK_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6216420)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6215C20)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62161C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6215960)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSaleBoxUnlockCfg_TypeDefinitionIndex = 26081;

	struct alignas(4) BSaleBoxUnlockCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean remark_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_REMARK_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_remark()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_REMARK_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_ITEMID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg, ::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean remark_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_REMARK_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg, ::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_salenum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_SALENUM_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXUNLOCKCFG_GET_ID_OFFSET))(this);
		}
	};
}

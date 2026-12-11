#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65775E0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65772F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6576CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x6577540)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_GAMECD_OFFSET UNITYSDK_OFFSET(0x65778D0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_GLOBALCD_OFFSET UNITYSDK_OFFSET(0x6577B80)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6576DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_NPCCD_OFFSET UNITYSDK_OFFSET(0x6577490)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_NPCDAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x6577AE0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65778C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6577530)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65776B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6576E90)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6577970)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65777F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6577C20)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65773C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6577160)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6577730)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6576EA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHangoutGlobalCfg_TypeDefinitionIndex = 30295;

	struct alignas(4) BNpcHangoutGlobalCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg, ::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_npccd()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_NPCCD_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_dailylimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_DAILYLIMIT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg, ::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_gamecd()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_GAMECD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcdailylimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_NPCDAILYLIMIT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_globalcd()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_GET_GLOBALCD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTGLOBALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

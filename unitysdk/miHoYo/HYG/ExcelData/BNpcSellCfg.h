#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D8DBE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D8D660)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D8D730)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0x7D8E400)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7D8E080)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D8D880)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D8E120)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D8E130)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D8DA90)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D8DF00)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D8E4A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D8D920)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D8DF10)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D8DB10)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D8DCB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D8DE40)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D8E140)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSellCfg_TypeDefinitionIndex = 39115;

	struct alignas(4) BNpcSellCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSellCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSellCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfg, ::miHoYo::HYG::ExcelData::BNpcSellCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSellCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSellCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_favorlevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcSellCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Single get_discount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET_DISCOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSellCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfg, ::miHoYo::HYG::ExcelData::BNpcSellCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

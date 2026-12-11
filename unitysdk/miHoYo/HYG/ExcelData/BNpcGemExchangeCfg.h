#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BED590)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BED220)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6BED300)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_COST_OFFSET UNITYSDK_OFFSET(0x6BEC980)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_EXCHANGEGROUP_OFFSET UNITYSDK_OFFSET(0x6BEC8E0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6BED170)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x6BED450)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_STONEID_OFFSET UNITYSDK_OFFSET(0x6BED4F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BED730)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BED210)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BEC860)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BED2F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BED660)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BECD40)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BECC70)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BEC6F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BECA20)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6BECBB0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6BECEB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGemExchangeCfg_TypeDefinitionIndex = 33648;

	struct alignas(4) BNpcGemExchangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_exchangegroup()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_EXCHANGEGROUP_OFFSET))(this);
		}

		::System::UInt32 get_cost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_COST_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_interactionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_INTERACTIONID_OFFSET))(this);
		}

		::System::UInt32 get_stoneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_STONEID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg, ::miHoYo::HYG::ExcelData::BNpcGemExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMEXCHANGECFG_GET_ID_OFFSET))(this);
		}
	};
}

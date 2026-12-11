#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x716E3D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x716E020)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x716E0F0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x716DEB0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x716D9C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x716E3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x716E240)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x716D940)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x716E4A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x716DF50)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x716D7D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x716E250)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x716D700)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x716DD20)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x716D640)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x716DA60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPurchaseExchangeCfg_TypeDefinitionIndex = 36156;

	struct alignas(4) BNpcPurchaseExchangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET_WEIGHT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A38A8C864A0A0DF7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A38A8C864A0A0DF7, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET_RANK_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFG_GET___POS_OFFSET))(this);
		}
	};
}

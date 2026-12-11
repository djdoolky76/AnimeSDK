#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62BC790)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62BB9F0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x62BC230)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x62BB950)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0x62BC620)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x62BC180)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_GIFT_PROB_OFFSET UNITYSDK_OFFSET(0x62BCA00)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_SUCCESS_PROB_OFFSET UNITYSDK_OFFSET(0x62BBCB0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62BC220)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62BCD60)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62BBC30)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62BC920)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62BCD70)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62BC6C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62BC930)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62BBAC0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62BBFF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62BC860)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62BCAA0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62BC380)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62BBD50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPurchaseBargainCfg_TypeDefinitionIndex = 26430;

	struct alignas(4) BNpcPurchaseBargainCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_COUNT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_success_prob()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_SUCCESS_PROB_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AB27A2CF8FB124C5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, AB27A2CF8FB124C5, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AB27A2CF8FB124C5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, AB27A2CF8FB124C5, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_discount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_DISCOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_favorlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_gift_prob()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET_GIFT_PROB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AB27A2CF8FB124C5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AB27A2CF8FB124C5, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

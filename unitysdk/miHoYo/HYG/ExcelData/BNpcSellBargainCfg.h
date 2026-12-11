#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD5F20)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DD5810)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DD5DD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7DD5D30)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0x7DD5980)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7DD5100)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_GIFT_PROB_OFFSET UNITYSDK_OFFSET(0x7DD5450)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_SUCCESS_PROB_OFFSET UNITYSDK_OFFSET(0x7DD58E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DD5440)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DD4BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DD5790)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DD5C60)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DD5FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DD4BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DD5AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DD5A20)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DD4F70)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DD5C70)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DD4CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DD51A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DD54F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSellBargainCfg_TypeDefinitionIndex = 39311;

	struct alignas(4) BNpcSellBargainCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcSellBargainCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AB27A2CF8FB124C5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellBargainCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AB27A2CF8FB124C5, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AB27A2CF8FB124C5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, AB27A2CF8FB124C5, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_gift_prob()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_GIFT_PROB_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AB27A2CF8FB124C5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, AB27A2CF8FB124C5, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_success_prob()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_SUCCESS_PROB_OFFSET))(this);
		}

		::System::UInt32 get_discount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_DISCOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSellBargainCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellBargainCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_COUNT_OFFSET))(this);
		}

		::System::UInt32 get_favorlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

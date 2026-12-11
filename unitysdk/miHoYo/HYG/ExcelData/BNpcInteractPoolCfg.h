#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8277530)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8277770)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8276CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_ACTIVEMAX_OFFSET UNITYSDK_OFFSET(0x8276E40)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_BUBBLEID_OFFSET UNITYSDK_OFFSET(0x82773F0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_DAYMAX_OFFSET UNITYSDK_OFFSET(0x8277490)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x8276C40)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_WEEKMAX_OFFSET UNITYSDK_OFFSET(0x8277280)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8276CE0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82771B0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8277130)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8276FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8277600)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8277320)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8276FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8276EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8276AB0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82771C0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82767F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcInteractPoolCfg_TypeDefinitionIndex = 28531;

	struct alignas(4) BNpcInteractPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_activemax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_ACTIVEMAX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg, ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_weekmax()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_WEEKMAX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg, ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_bubbleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_BUBBLEID_OFFSET))(this);
		}

		::System::UInt32 get_daymax()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_DAYMAX_OFFSET))(this);
		}

		::System::UInt32 get_poolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET_POOLID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTPOOLCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

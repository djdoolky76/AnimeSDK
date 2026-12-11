#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC0F80)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FC10F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FC1290)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x6FC13E0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_DROPITEM_OFFSET UNITYSDK_OFFSET(0x6FC0620)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_DROPLIMIT_OFFSET UNITYSDK_OFFSET(0x6FC1050)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_DROPRATE_OFFSET UNITYSDK_OFFSET(0x6FC06D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FC0E10)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x6FC0390)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FC06C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC08E0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FC05A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FC0B40)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC0EB0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC0430)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC11C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC0770)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FC09B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FC08F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FC0B50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGemDropCfg_TypeDefinitionIndex = 35202;

	struct alignas(4) BNpcGemDropCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_interactionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_INTERACTIONID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGemDropCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemDropCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemDropCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemDropCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_dropitem()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_DROPITEM_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_droprate()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_DROPRATE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGemDropCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemDropCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemDropCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGemDropCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcGemDropCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemDropCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcGemDropCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemDropCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGemDropCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGemDropCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemDropCfg, ::miHoYo::HYG::ExcelData::BNpcGemDropCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_droplimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_DROPLIMIT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGemDropCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGemDropCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGemDropCfg, ::miHoYo::HYG::ExcelData::BNpcGemDropCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_actionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGEMDROPCFG_GET_ACTIONID_OFFSET))(this);
		}
	};
}

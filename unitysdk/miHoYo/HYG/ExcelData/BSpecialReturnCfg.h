#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67546F0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6754900)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6753DD0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x6754590)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_GIFTPOOL1_OFFSET UNITYSDK_OFFSET(0x6754860)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_GIFTPOOL2_OFFSET UNITYSDK_OFFSET(0x6753A70)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_GIFTPOOL3_OFFSET UNITYSDK_OFFSET(0x67547C0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6753F20)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67539C0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6753A60)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6754410)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6753C80)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67539B0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67549D0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6753B10)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6754420)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6753D00)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6754280)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6754630)
#define MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6753FC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpecialReturnCfg_TypeDefinitionIndex = 31420;

	struct alignas(4) BSpecialReturnCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_NPCID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_giftpool2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_GIFTPOOL2_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpecialReturnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialReturnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialReturnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialReturnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpecialReturnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialReturnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialReturnCfg, ::miHoYo::HYG::ExcelData::BSpecialReturnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSpecialReturnCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialReturnCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpecialReturnCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialReturnCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialReturnCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialReturnCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_favorlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_giftpool3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_GIFTPOOL3_OFFSET))(this);
		}

		::System::UInt32 get_giftpool1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GET_GIFTPOOL1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpecialReturnCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialReturnCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialReturnCfg, ::miHoYo::HYG::ExcelData::BSpecialReturnCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSpecialReturnCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialReturnCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALRETURNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C0C10)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67C0CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67BFF80)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67BFEE0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x67C0780)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67C0440)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67C0A60)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67C0CE0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67BF950)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67C0190)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_KEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C0930)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_KEY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67C00D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67C0B40)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67BF7E0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67C0A70)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67C07C0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67BF9D0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67BFB60)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67BFC20)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67C01A0)
#define MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67C04E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcVisitTalkCfg_TypeDefinitionIndex = 26511;

	struct alignas(4) BNpcVisitTalkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean key_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_KEY_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET_NPCID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::String* get_key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean key_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_KEY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg, ::miHoYo::HYG::ExcelData::BNpcVisitTalkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCVISITTALKCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

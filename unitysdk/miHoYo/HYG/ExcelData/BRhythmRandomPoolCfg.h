#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_ACTIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x63493E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_ACTIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6348DE0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63483A0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6348C50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6348FF0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6348EA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET_ACTIONLIST_OFFSET UNITYSDK_OFFSET(0x6349960)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63488B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6348D30)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6348DD0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6348D20)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6348320)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6348470)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6348950)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63481B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6349510)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6348AE0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6348720)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6348A20)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63495E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6349140)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6348480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmRandomPoolCfg_TypeDefinitionIndex = 29088;

	struct alignas(4) BRhythmRandomPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET_INDEX_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean actionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_ACTIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean actionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_ACTIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, A49D34EC4D431153, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_actionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFG_GET_ACTIONLIST_OFFSET))(this);
		}
	};
}

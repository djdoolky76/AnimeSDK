#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_ANIMETAGNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7255740)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_ANIMETAGNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7255E50)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7256870)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7256350)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7256940)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_ANIMETAGID_OFFSET UNITYSDK_OFFSET(0x7255520)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_ANIMETAGNAME_OFFSET UNITYSDK_OFFSET(0x7256830)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x7255FF0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_SUBTYPENAME_OFFSET UNITYSDK_OFFSET(0x7255E00)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x7255930)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7255E40)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7255F10)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72554A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7255730)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7256A90)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72566C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7255F20)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72555C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_SUBTYPENAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x72552B0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_SUBTYPENAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7255870)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7255C70)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x72553E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7256090)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7256420)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72559D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexLoopAnimeCfg_TypeDefinitionIndex = 36709;

	struct alignas(4) BCodexLoopAnimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean subtypename_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_SUBTYPENAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_animetagid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_ANIMETAGID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean animetagname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_ANIMETAGNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean subtypename_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_SUBTYPENAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_subtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_SUBTYPE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B24ED795DD82F703, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B24ED795DD82F703, FA2DC7BEF762974A);
		}

		::System::String* get_subtypename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_SUBTYPENAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean animetagname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_ANIMETAGNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_priority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_PRIORITY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B24ED795DD82F703, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B24ED795DD82F703, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B24ED795DD82F703, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B24ED795DD82F703, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_animetagname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GET_ANIMETAGNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

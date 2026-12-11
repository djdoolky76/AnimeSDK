#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_ARCHPORPLANETACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6865760)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_ARCHPORPLANETACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68640A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6864760)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6864F60)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6865030)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_ARCHPORGROUP_OFFSET UNITYSDK_OFFSET(0x68646C0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_ARCHPORPLANETACTIONTAG_OFFSET UNITYSDK_OFFSET(0x6865A00)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_RANDOMSECOND_OFFSET UNITYSDK_OFFSET(0x6865660)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_RANDOMTIME_OFFSET UNITYSDK_OFFSET(0x6864220)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6864280)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6864270)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6864830)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6864260)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6865590)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6865180)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6865890)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68648B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMSECOND_EQUALS_OFFSET UNITYSDK_OFFSET(0x6864980)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMSECOND_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68656A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6864E30)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6864AB0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6864530)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6864160)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6864B70)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68652F0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6864290)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporActionCfg_TypeDefinitionIndex = 31792;

	struct alignas(4) BArchporActionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean archporplanetactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_ARCHPORPLANETACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_randomtime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_RANDOMTIME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BD8655AB0ABC7F52, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BD8655AB0ABC7F52, FA2DC7BEF762974A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfg, ::miHoYo::HYG::ExcelData::BArchporActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean randomsecond_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMSECOND_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean randomtime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMTIME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BArchporActionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BD8655AB0ABC7F52, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporActionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BD8655AB0ABC7F52, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean randomtime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_archporgroup()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_ARCHPORGROUP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BD8655AB0ABC7F52, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BD8655AB0ABC7F52, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfg, ::miHoYo::HYG::ExcelData::BArchporActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_randomsecond()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_RANDOMSECOND_OFFSET))(this);
		}

		::System::Boolean randomsecond_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_RANDOMSECOND_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean archporplanetactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_ARCHPORPLANETACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchporActionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporActionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_archporplanetactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFG_GET_ARCHPORPLANETACTIONTAG_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFENCECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CC71A0)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_EXPLORERPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CC7B50)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_EXPLORERPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CC7350)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CC7270)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CC7460)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_EXPLORERPATH_OFFSET UNITYSDK_OFFSET(0x6CC7420)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x6CC6B10)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6CC6BF0)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6CC7AC0)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CC7340)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CC75B0)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CC6E00)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CC7410)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CC7950)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CC6E80)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CC7880)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CC6C90)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CC6F50)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CC70E0)
#define MIHOYO_HYG_EXCELDATA_BFENCECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CC75C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFenceCfg_TypeDefinitionIndex = 34220;

	struct alignas(4) BFenceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_IDCFG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFenceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFenceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFenceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFenceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFenceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFenceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFenceCfg, ::miHoYo::HYG::ExcelData::BFenceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFenceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFenceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean explorerpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_EXPLORERPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_explorerpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_EXPLORERPATH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFenceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFenceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFenceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFenceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFenceCfg, ::miHoYo::HYG::ExcelData::BFenceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFenceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFenceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFenceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFenceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean explorerpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFENCECFG_EXPLORERPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

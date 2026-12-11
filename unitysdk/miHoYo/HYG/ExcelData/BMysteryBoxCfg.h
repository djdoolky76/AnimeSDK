#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C01AB0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C017D0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C018A0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6C01F90)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C00ED0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x6C01660)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6C012F0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C00A90)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C01580)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C01500)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C020E0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C01590)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C01390)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C01B80)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C01700)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C00D40)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C019F0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C00F70)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C00AA0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C01CF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMysteryBoxCfg_TypeDefinitionIndex = 33707;

	struct alignas(4) BMysteryBoxCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMysteryBoxCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMysteryBoxCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMysteryBoxCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_randompoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET_RANDOMPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMysteryBoxCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BMysteryBoxCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMysteryBoxCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET_ID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCFG_GET___POS_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7497F10)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7497FE0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74985D0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET_INCREASELEVEL_OFFSET UNITYSDK_OFFSET(0x7498530)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x7497E70)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x7498890)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7497C70)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7498190)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7497DF0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7498180)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7497C80)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7497BA0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7498720)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74980B0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7498460)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7498930)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74981A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFavorIncreaseCfg_TypeDefinitionIndex = 37633;

	struct alignas(4) BFavorIncreaseCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_maxvalue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg, ::miHoYo::HYG::ExcelData::BFavorIncreaseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFavorIncreaseCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E965372F06816AFA, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E965372F06816AFA, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_increaselevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET_INCREASELEVEL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_minvalue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BFavorIncreaseCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}

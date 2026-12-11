#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6492450)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6491D30)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x64922F0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6491C90)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x64925C0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_OUTPUTID_OFFSET UNITYSDK_OFFSET(0x64926D0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_SHAREDID_OFFSET UNITYSDK_OFFSET(0x6492520)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0x6492120)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6492440)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6491E00)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6491700)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6492600)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x64921C0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6492610)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6491F80)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6491590)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6492050)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6491E10)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6491780)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6491910)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x64919D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPerforHandCfg_TypeDefinitionIndex = 29718;

	struct alignas(4) BPerforHandCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPerforHandCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPerforHandCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPerforHandCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPerforHandCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPerforHandCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerforHandCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfg, ::miHoYo::HYG::ExcelData::BPerforHandCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPerforHandCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerforHandCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfg, ::miHoYo::HYG::ExcelData::BPerforHandCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_templateid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_TEMPLATEID_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_sharedid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_SHAREDID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_outputid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFG_GET_OUTPUTID_OFFSET))(this);
		}
	};
}

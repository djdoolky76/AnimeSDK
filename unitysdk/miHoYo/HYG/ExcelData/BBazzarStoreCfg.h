#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D47D70)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D48090)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D48740)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D47CD0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET_STOREGROUPID_OFFSET UNITYSDK_OFFSET(0x6D48890)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D483A0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D47CC0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D47C30)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D47CB0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D48230)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D48160)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D48670)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D47AC0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D47E40)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D47FD0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D483B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBazzarStoreCfg_TypeDefinitionIndex = 34478;

	struct alignas(4) BBazzarStoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBazzarStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BBazzarStoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBazzarStoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBazzarStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBazzarStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarStoreCfg, ::miHoYo::HYG::ExcelData::BBazzarStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBazzarStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBazzarStoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBazzarStoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBazzarStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBazzarStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarStoreCfg, ::miHoYo::HYG::ExcelData::BBazzarStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_storegroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSTORECFG_GET_STOREGROUPID_OFFSET))(this);
		}
	};
}

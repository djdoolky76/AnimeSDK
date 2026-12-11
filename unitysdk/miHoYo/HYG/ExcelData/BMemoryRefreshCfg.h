#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_DATATYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BBDA0)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_DATATYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81BC950)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BCA60)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81BCB30)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81BCC00)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x81BCA10)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_DELAYREFRESH_OFFSET UNITYSDK_OFFSET(0x81BBED0)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_MEMORYKEY_OFFSET UNITYSDK_OFFSET(0x81BC3C0)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_REFRESHPOLICYID_OFFSET UNITYSDK_OFFSET(0x81BC7C0)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81BCA50)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81BC940)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81BC5D0)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81BC930)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81BC650)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81BBCD0)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81BC860)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81BC460)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81BC230)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81BBC10)
#define MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81BBF70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMemoryRefreshCfg_TypeDefinitionIndex = 28109;

	struct alignas(4) BMemoryRefreshCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMemoryRefreshCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg, ::miHoYo::HYG::ExcelData::BMemoryRefreshCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean datatype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_DATATYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_delayrefresh()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_DELAYREFRESH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMemoryRefreshCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt64 B0623C23DCD1ABEB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMemoryRefreshCfg(*)(::System::Int32, ::System::UInt64, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B0623C23DCD1ABEB, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMemoryRefreshCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMemoryRefreshCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMemoryRefreshCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMemoryRefreshCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_refreshpolicyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_REFRESHPOLICYID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMemoryRefreshCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMemoryRefreshCfg, ::miHoYo::HYG::ExcelData::BMemoryRefreshCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMemoryRefreshCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMemoryRefreshCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean datatype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_DATATYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_datatype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_DATATYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt64 get_memorykey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GET_MEMORYKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt64 GetMainKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMEMORYREFRESHCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

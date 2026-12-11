#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65019C0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6501AE0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6501680)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET_ZONEFILEPATH_OFFSET UNITYSDK_OFFSET(0x6501AA0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x65014F0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65015A0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6501590)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6501940)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6501A90)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65017D0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65015B0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6501BB0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6501160)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_ZONEFILEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6500F70)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_ZONEFILEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65010A0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6500D20)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6500EB0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6501230)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BServerAttachedZoneCfg_TypeDefinitionIndex = 29994;

	struct alignas(4) BServerAttachedZoneCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean zonefilepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_ZONEFILEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean zonefilepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_ZONEFILEPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EDE1040BE675FA50, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EDE1040BE675FA50, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_zonefilepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET_ZONEFILEPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_zoneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_GET_ZONEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

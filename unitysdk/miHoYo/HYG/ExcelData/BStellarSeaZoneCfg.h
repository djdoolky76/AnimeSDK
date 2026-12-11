#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB1560)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EB0D80)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EB10A0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EB0F00)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_STARQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB0E60)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_TAGTORANDOMPOOLLIST_OFFSET UNITYSDK_OFFSET(0x7EB1060)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x7EB1880)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EB1BF0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EB0E50)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EB1360)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EB13E0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB1B20)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB11F0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB1920)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB13F0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_TAGTORANDOMPOOLLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB19F0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_TAGTORANDOMPOOLLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EB0FA0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EB1630)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EB17C0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EB1C00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStellarSeaZoneCfg_TypeDefinitionIndex = 27626;

	struct alignas(4) BStellarSeaZoneCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_starquality()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_STARQUALITY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean tagtorandompoollist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_TAGTORANDOMPOOLLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_tagtorandompoollist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_TAGTORANDOMPOOLLIST_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_zoneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET_ZONEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg, ::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tagtorandompoollist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_TAGTORANDOMPOOLLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg, ::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaZoneCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAZONECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}

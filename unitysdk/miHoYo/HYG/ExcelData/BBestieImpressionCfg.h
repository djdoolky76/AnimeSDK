#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_EFFECTREGIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x68964A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68960E0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68974C0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6896300)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6897240)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_EFFECTREGIONLIST_OFFSET UNITYSDK_OFFSET(0x6897030)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_GAMEVERSIONBEGIN_OFFSET UNITYSDK_OFFSET(0x68971A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_GAMEVERSIONEND_OFFSET UNITYSDK_OFFSET(0x6896260)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6896C30)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_IMPRESSIONICON_OFFSET UNITYSDK_OFFSET(0x68966D0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_IMPRESSIONNAME_OFFSET UNITYSDK_OFFSET(0x68965D0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6897590)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6897670)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6896E40)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68967D0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6897390)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68961A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6897070)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6896710)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68975A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6896CD0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6896EC0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68963D0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6896AA0)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6896610)
#define MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68967E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBestieImpressionCfg_TypeDefinitionIndex = 31903;

	struct alignas(4) BBestieImpressionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean effectregionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean impressionicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Single get_gameversionend()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_GAMEVERSIONEND_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBestieImpressionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieImpressionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfg, ::miHoYo::HYG::ExcelData::BBestieImpressionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean effectregionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_EFFECTREGIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_impressionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_IMPRESSIONNAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_impressionicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_IMPRESSIONICON_OFFSET))(this);
		}

		::System::Boolean impressionname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBestieImpressionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieImpressionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBestieImpressionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBestieImpressionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieImpressionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_effectregionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_EFFECTREGIONLIST_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBestieImpressionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieImpressionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean impressionname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Single get_gameversionbegin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_GAMEVERSIONBEGIN_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean impressionicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_IMPRESSIONICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBestieImpressionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieImpressionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieImpressionCfg, ::miHoYo::HYG::ExcelData::BBestieImpressionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIEIMPRESSIONCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

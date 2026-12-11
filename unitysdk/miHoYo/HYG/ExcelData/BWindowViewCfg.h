#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_ASSETSPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBDD10)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_ASSETSPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBDC50)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBD700)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DBCDF0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DBD460)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_ASSETSPATH_OFFSET UNITYSDK_OFFSET(0x6DBDE40)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DBD310)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_SERIES_ID_OFFSET UNITYSDK_OFFSET(0x6DBDE80)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_VIEWTYPE_OFFSET UNITYSDK_OFFSET(0x6DBD3B0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DBD940)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DBCDE0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DBD680)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DBD450)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DBD950)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DBD7D0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DBDAE0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DBD5B0)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DBD180)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DBDA20)
#define MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DBCEC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWindowViewCfg_TypeDefinitionIndex = 26982;

	struct alignas(4) BWindowViewCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWindowViewCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWindowViewCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_viewtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_VIEWTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWindowViewCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWindowViewCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfg, ::miHoYo::HYG::ExcelData::BWindowViewCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWindowViewCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWindowViewCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWindowViewCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfg, ::miHoYo::HYG::ExcelData::BWindowViewCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWindowViewCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWindowViewCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWindowViewCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean assetspath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_ASSETSPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean assetspath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_ASSETSPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BWindowViewCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWindowViewCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_assetspath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_ASSETSPATH_OFFSET))(this);
		}

		::System::UInt32 get_series_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWINDOWVIEWCFG_GET_SERIES_ID_OFFSET))(this);
		}
	};
}

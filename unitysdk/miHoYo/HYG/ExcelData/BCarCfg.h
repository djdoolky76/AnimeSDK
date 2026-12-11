#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCARCFG_CARASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FFA100)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_CARASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FF9A00)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_COSTIDCOUNTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF9BC0)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_COSTIDCOUNTLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FF9F70)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF9D30)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FFA2E0)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FF9620)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET_CARASSETPATH_OFFSET UNITYSDK_OFFSET(0x6FF9B80)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET_CARID_OFFSET UNITYSDK_OFFSET(0x6FF9770)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET_CARPRICE_OFFSET UNITYSDK_OFFSET(0x6FFA240)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET_COSTIDCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x6FF9CF0)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FFA230)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FFA3B0)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FF9980)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FF9610)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFA030)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FF9E00)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFA810)
#define MIHOYO_HYG_EXCELDATA_BCARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FF9810)
#define MIHOYO_HYG_EXCELDATA_BCARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FFA680)
#define MIHOYO_HYG_EXCELDATA_BCARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FF9AC0)
#define MIHOYO_HYG_EXCELDATA_BCARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FFA3C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarCfg_TypeDefinitionIndex = 35320;

	struct alignas(4) BCarCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean carassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_CARASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_carassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET_CARASSETPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean costidcountlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_COSTIDCOUNTLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_costidcountlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET_COSTIDCOUNTLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_carid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET_CARID_OFFSET))(this);
		}

		::System::Boolean costidcountlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_COSTIDCOUNTLIST_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfg, ::miHoYo::HYG::ExcelData::BCarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean carassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_CARASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_carprice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET_CARPRICE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCarCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F638219ADCB82E00, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F638219ADCB82E00, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCarCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfg, ::miHoYo::HYG::ExcelData::BCarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

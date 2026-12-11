#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_ATL_EQUALS_OFFSET UNITYSDK_OFFSET(0x70607F0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_ATL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7061410)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70611B0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_FRAGMENTEXCHANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7060230)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_FRAGMENTEXCHANGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7060600)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7060F60)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70614D0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_ATL_OFFSET UNITYSDK_OFFSET(0x7061620)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_FAILUREHAIR_OFFSET UNITYSDK_OFFSET(0x7061030)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_FAILURERATE_OFFSET UNITYSDK_OFFSET(0x7061110)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_FRAGMENTEXCHANGE_OFFSET UNITYSDK_OFFSET(0x7060360)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7060D70)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_RAINBOW_OFFSET UNITYSDK_OFFSET(0x70610D0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70613F0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7060E90)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7060E10)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7061400)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7061660)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70603A0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7061280)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7060470)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_RAINBOW_EQUALS_OFFSET UNITYSDK_OFFSET(0x70606C0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_RAINBOW_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7060540)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7060BE0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7060EA0)
#define MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7060920)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDyeHairCfg_TypeDefinitionIndex = 35568;

	struct alignas(4) BDyeHairCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean fragmentexchange_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_FRAGMENTEXCHANGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_fragmentexchange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_FRAGMENTEXCHANGE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDyeHairCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDyeHairCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeHairCfg, ::miHoYo::HYG::ExcelData::BDyeHairCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDyeHairCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDyeHairCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeHairCfg, ::miHoYo::HYG::ExcelData::BDyeHairCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean rainbow_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_RAINBOW_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean fragmentexchange_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_FRAGMENTEXCHANGE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean rainbow_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_RAINBOW_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean atl_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_ATL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDyeHairCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeHairCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDyeHairCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDyeHairCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_failurehair()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_FAILUREHAIR_OFFSET))(this);
		}

		::System::String* get_rainbow()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_RAINBOW_OFFSET))(this);
		}

		::System::Single get_failurerate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_FAILURERATE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDyeHairCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeHairCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeHairCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeHairCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean atl_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_ATL_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_atl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_GET_ATL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDyeHairCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeHairCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDyeHairCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDyeHairCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYEHAIRCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

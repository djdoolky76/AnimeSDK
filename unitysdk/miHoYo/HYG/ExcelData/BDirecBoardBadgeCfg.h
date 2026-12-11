#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E37970)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E38AD0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E383B0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E38D00)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E381A0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x7E382F0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x7E38960)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E38030)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7E38550)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E387D0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E38950)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E38330)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E37BD0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E37AA0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E38710)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E389A0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E38590)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E38B90)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E38480)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E387E0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E380D0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E37EA0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E38650)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E37BE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDirecBoardBadgeCfg_TypeDefinitionIndex = 39502;

	struct alignas(4) BDirecBoardBadgeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg, ::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg, ::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDBADGECFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E2FF00)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E2EEF0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E2F7A0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E2FCE0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E2FDB0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x6E2F9E0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E2F940)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_SKINID_OFFSET UNITYSDK_OFFSET(0x6E2F700)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_TOOLITEMID_OFFSET UNITYSDK_OFFSET(0x6E2F660)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E2F1B0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E2F4E0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E2F130)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E2EFB0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E2F870)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E2EFC0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E2F4F0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E2F410)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E2F280)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E2F1C0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E2FA20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BToolSkinCfg_TypeDefinitionIndex = 34747;

	struct alignas(4) BToolSkinCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BToolSkinCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BToolSkinCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BToolSkinCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BToolSkinCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolSkinCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfg, ::miHoYo::HYG::ExcelData::BToolSkinCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BToolSkinCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_toolitemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_TOOLITEMID_OFFSET))(this);
		}

		::System::UInt32 get_skinid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_SKINID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BToolSkinCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolSkinCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfg, ::miHoYo::HYG::ExcelData::BToolSkinCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GET_ASSETPATH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BToolSkinCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BToolSkinCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

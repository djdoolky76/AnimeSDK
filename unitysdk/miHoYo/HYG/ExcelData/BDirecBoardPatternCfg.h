#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6765000)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67652B0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6764230)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6764160)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6764460)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x6764B60)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_ICONCOLOR_OFFSET UNITYSDK_OFFSET(0x6765130)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67645B0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6764FC0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6764380)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6764BA0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6764300)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6765170)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ICONCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6764E90)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ICONCOLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6764650)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6765180)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6764AA0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6764D20)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67649D0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6764BB0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6764390)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6763F10)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67640A0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6764710)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDirecBoardPatternCfg_TypeDefinitionIndex = 31463;

	struct alignas(4) BDirecBoardPatternCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg, ::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean iconcolor_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ICONCOLOR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg, ::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardPatternCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean iconcolor_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ICONCOLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_iconcolor()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_ICONCOLOR_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDPATTERNCFG_GET_ID_OFFSET))(this);
		}
	};
}

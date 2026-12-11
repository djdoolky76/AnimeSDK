#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x665B710)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x665B9E0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x665B890)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x665AA10)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x665AE30)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x665B7F0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x665B700)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x665B6F0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x665AC20)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x665B7E0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x665B190)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x665ACA0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x665AD60)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x665AAB0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x665B2C0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x665AE70)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x665AF40)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x665B0D0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x665B430)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDirecBoardTextCfg_TypeDefinitionIndex = 30861;

	struct alignas(4) BDirecBoardTextCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDirecBoardTextCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardTextCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BDirecBoardTextCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardTextCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

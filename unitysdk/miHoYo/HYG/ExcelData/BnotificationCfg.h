#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D83FD0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D849F0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D840A0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D841F0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6D849B0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D847A0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D84790)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D83F50)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D84400)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D848E0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D83DE0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D84290)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D83D10)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_TEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D847B0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_TEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D84410)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D83AC0)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D83C50)
#define MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D844D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BnotificationCfg_TypeDefinitionIndex = 26804;

	struct alignas(4) BnotificationCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BnotificationCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BnotificationCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BnotificationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BnotificationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfg, ::miHoYo::HYG::ExcelData::BnotificationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BnotificationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BnotificationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BnotificationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean text_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_TEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BnotificationCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BnotificationCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean text_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_TEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BnotificationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BnotificationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BnotificationCfg, ::miHoYo::HYG::ExcelData::BnotificationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GET_TEXT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNOTIFICATIONCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

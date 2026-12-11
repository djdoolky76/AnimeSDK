#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x746AB60)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x746A0C0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x746AA00)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_CFGKEY_OFFSET UNITYSDK_OFFSET(0x746AE50)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_CFGTYPE_OFFSET UNITYSDK_OFFSET(0x746A7D0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x746A690)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_DISPATCHAREA_OFFSET UNITYSDK_OFFSET(0x746ADB0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x746A5E0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_TEXTID_DESC_OFFSET UNITYSDK_OFFSET(0x746A750)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x746ADA0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x746AB50)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7469F70)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x746A680)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x746AC30)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x746A930)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x746AEF0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7469FF0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x746A450)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x746A870)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x746A190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDispatchLetterCfg_TypeDefinitionIndex = 37527;

	struct alignas(4) BDispatchLetterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDispatchLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchLetterCfg, ::miHoYo::HYG::ExcelData::BDispatchLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDispatchLetterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchLetterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_DESC_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_desc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_TEXTID_DESC_OFFSET))(this);
		}

		::System::UInt32 get_cfgtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_CFGTYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDispatchLetterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchLetterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDispatchLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchLetterCfg, ::miHoYo::HYG::ExcelData::BDispatchLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDispatchLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_dispatcharea()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_DISPATCHAREA_OFFSET))(this);
		}

		::System::UInt32 get_cfgkey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_GET_CFGKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDispatchLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHLETTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

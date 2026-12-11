#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66E5CD0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66E53C0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66E6230)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x66E6380)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET_PROCESS_OFFSET UNITYSDK_OFFSET(0x66E63C0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E5DA0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66E5760)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66E5C00)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66E56E0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66E5490)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x66E6100)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66E5C10)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66E58E0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66E5770)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66E5570)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66E54A0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66E59B0)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG___INIT_OFFSET UNITYSDK_OFFSET(0x66E5B40)
#define MIHOYO_HYG_EXCELDATA_BRETCODECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66E5E40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRetcodeCfg_TypeDefinitionIndex = 31117;

	struct alignas(4) BRetcodeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRetcodeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRetcodeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRetcodeCfg, ::miHoYo::HYG::ExcelData::BRetcodeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRetcodeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRetcodeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRetcodeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRetcodeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRetcodeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRetcodeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRetcodeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRetcodeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRetcodeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRetcodeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRetcodeCfg, ::miHoYo::HYG::ExcelData::BRetcodeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRetcodeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRetcodeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET_RETCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRetcodeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::Int32 EFF6FE5826549D43, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRetcodeCfg(*)(::System::Int32, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EFF6FE5826549D43, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetMainKey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_process()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETCODECFG_GET_PROCESS_OFFSET))(this);
		}
	};
}

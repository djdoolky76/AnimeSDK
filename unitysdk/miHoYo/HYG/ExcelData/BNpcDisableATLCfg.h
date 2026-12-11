#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_ATLTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B0920)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_ATLTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69B14C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B16F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69B0BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69B1320)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0x69B08A0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET_NPCLIST_OFFSET UNITYSDK_OFFSET(0x69B08E0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69B0BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69B0DB0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69B0B20)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69B17C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_NPCLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B0C80)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_NPCLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69B1940)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69B1580)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69B13F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69B17D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69B0A50)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69B10D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69B1260)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69B0DC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDisableATLCfg_TypeDefinitionIndex = 32572;

	struct alignas(4) BNpcDisableATLCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_atltag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET_ATLTAG_OFFSET))(this);
		}

		::System::String* get_npclist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET_NPCLIST_OFFSET))(this);
		}

		::System::Boolean atltag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_ATLTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean npclist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_NPCLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcDisableATLCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* F87AC9A7AD87B81C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDisableATLCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F87AC9A7AD87B81C, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcDisableATLCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDisableATLCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean atltag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_ATLTAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean npclist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFG_NPCLIST_IS_EMPTY_OFFSET))(this);
		}
	};
}

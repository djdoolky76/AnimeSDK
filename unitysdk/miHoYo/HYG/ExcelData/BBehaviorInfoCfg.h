#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_CONTENTTEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x736F210)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_CONTENTTEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x736FBD0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x736F650)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7370470)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7370250)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0x736FB30)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_CONTENTTEXT_OFFSET UNITYSDK_OFFSET(0x736FCF0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x736FCA0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0x73700A0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x736FCE0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x736F7A0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x736F720)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x736FC90)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x736FD30)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x736F590)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73703A0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73700E0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x736FF30)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x736FE60)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_TITLETEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7370540)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_TITLETEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x736F7B0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x736F340)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x736F4D0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x736F870)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBehaviorInfoCfg_TypeDefinitionIndex = 27319;

	struct alignas(4) BBehaviorInfoCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean contenttext_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_CONTENTTEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BBehaviorInfoCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBehaviorInfoCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean titletext_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_TITLETEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBehaviorInfoCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F7DFD84269EB427E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBehaviorInfoCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F7DFD84269EB427E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean contenttext_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_CONTENTTEXT_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_ICON_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_contenttext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_CONTENTTEXT_OFFSET))(this);
		}

		::System::UInt32 get_behaviorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_BEHAVIORID_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBehaviorInfoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg, ::miHoYo::HYG::ExcelData::BBehaviorInfoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorInfoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorInfoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_titletext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET_TITLETEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorInfoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorInfoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBehaviorInfoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorInfoCfg, ::miHoYo::HYG::ExcelData::BBehaviorInfoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean titletext_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_TITLETEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORINFOCFG_GET___INVALID_OFFSET))(this);
		}
	};
}

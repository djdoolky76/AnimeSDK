#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6997250)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6997940)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6997320)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_DECALSETID_OFFSET UNITYSDK_OFFSET(0x6996D30)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x69969D0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x69974F0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x6997470)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_UNLOCKBYITEMID_OFFSET UNITYSDK_OFFSET(0x69978A0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0x6996860)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6997AD0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6996DD0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69971D0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6997720)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6996DE0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6997A10)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69975B0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6996900)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6997730)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6996A10)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6996AE0)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6996C70)
#define MIHOYO_HYG_EXCELDATA_BDECALSETCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6996F10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDecalSetCfg_TypeDefinitionIndex = 32494;

	struct alignas(4) BDecalSetCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_unlocked()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_UNLOCKED_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDecalSetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalSetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfg, ::miHoYo::HYG::ExcelData::BDecalSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDecalSetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalSetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfg, ::miHoYo::HYG::ExcelData::BDecalSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDecalSetCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalSetCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_decalsetid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_DECALSETID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDecalSetCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EF5D6710B109EC06, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalSetCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EF5D6710B109EC06, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDecalSetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDecalSetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalSetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalSetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_unlockbyitemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET_UNLOCKBYITEMID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALSETCFG_GET___BB_OFFSET))(this);
		}
	};
}

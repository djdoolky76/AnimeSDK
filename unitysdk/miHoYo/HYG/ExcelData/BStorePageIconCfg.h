#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6266620)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62673A0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6267240)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x6267470)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6266CD0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6267090)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6266610)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6267390)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6266590)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62666F0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6266D70)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6266700)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_LEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6266EA0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_LEVEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62667C0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62670D0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62663F0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62674B0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62664C0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6266B40)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6266FD0)
#define MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6266880)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStorePageIconCfg_TypeDefinitionIndex = 26225;

	struct alignas(4) BStorePageIconCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStorePageIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStorePageIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStorePageIconCfg, ::miHoYo::HYG::ExcelData::BStorePageIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStorePageIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStorePageIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStorePageIconCfg, ::miHoYo::HYG::ExcelData::BStorePageIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean level_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_LEVEL_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStorePageIconCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStorePageIconCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean level_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_LEVEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_level()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET_LEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStorePageIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStorePageIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStorePageIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStorePageIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStorePageIconCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStorePageIconCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_GET_ICONPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStorePageIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStorePageIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStorePageIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStorePageIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREPAGEICONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

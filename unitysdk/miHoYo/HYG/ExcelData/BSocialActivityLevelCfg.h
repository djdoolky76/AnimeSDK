#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x687D190)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x687CAF0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x687CF60)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_LEVELICON_OFFSET UNITYSDK_OFFSET(0x687C740)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_LEVELMODEL_OFFSET UNITYSDK_OFFSET(0x687CCF0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_LEVELSCORE_OFFSET UNITYSDK_OFFSET(0x687CEC0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_SOCIALACTIVITYLEVEL_OFFSET UNITYSDK_OFFSET(0x687C6A0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x687C780)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x687CD30)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x687C900)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x687D0B0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x687C120)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x687CD40)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELMODEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x687CBC0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELMODEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x687BF90)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x687C790)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x687C050)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x687D0C0)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x687C980)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x687C510)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x687CE00)
#define MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x687C250)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSocialActivityLevelCfg_TypeDefinitionIndex = 31842;

	struct alignas(4) BSocialActivityLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean levelmodel_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELMODEL_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean levelicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F83B6FC6D6D1A0D2, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F83B6FC6D6D1A0D2, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_levelicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_LEVELICON_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_socialactivitylevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_SOCIALACTIVITYLEVEL_OFFSET))(this);
		}

		::System::Boolean levelmodel_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELMODEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_levelmodel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_LEVELMODEL_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean levelicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_LEVELICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_levelscore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET_LEVELSCORE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg, ::miHoYo::HYG::ExcelData::BSocialActivityLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOCIALACTIVITYLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

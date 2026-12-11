#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x630A9A0)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x630A800)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6309C10)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET_REWARDTYPEICON_OFFSET UNITYSDK_OFFSET(0x630A450)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0x6309D60)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x630A250)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x630A8D0)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x630A3D0)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x630A680)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x630A260)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6309A70)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x630A690)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6309B40)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_REWARDTYPEICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x630A490)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_REWARDTYPEICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x630A8E0)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x630A0C0)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x630A5C0)
#define MIHOYO_HYG_EXCELDATA_BREWARDICONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6309E00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRewardIconCfg_TypeDefinitionIndex = 28925;

	struct alignas(4) BRewardIconCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRewardIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRewardIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRewardIconCfg, ::miHoYo::HYG::ExcelData::BRewardIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRewardIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRewardIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRewardIconCfg, ::miHoYo::HYG::ExcelData::BRewardIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetMainKey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRewardIconCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::Int32 B505491189277185, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRewardIconCfg(*)(::System::Int32, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B505491189277185, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRewardIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRewardIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRewardIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRewardIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_rewardtypeicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET_REWARDTYPEICON_OFFSET))(this);
		}

		::System::Boolean rewardtypeicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_REWARDTYPEICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRewardIconCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRewardIconCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_rewardtype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET_REWARDTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRewardIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRewardIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRewardIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRewardIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean rewardtypeicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_REWARDTYPEICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREWARDICONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

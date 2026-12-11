#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E31A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67E3760)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67E3900)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET_LEVELTYPEID_OFFSET UNITYSDK_OFFSET(0x67E36C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67E3A50)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET_REWARDGROUPID_OFFSET UNITYSDK_OFFSET(0x67E4010)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67E33C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67E3BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67E3270)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67E36B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E33D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67E32F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E3830)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67E3540)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67E3BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67E3AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67E3D50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGrowthLevelCfg_TypeDefinitionIndex = 26601;

	struct alignas(4) BNpcGrowthLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_leveltypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET_LEVELTYPEID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_rewardgroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELCFG_GET_REWARDGROUPID_OFFSET))(this);
		}
	};
}

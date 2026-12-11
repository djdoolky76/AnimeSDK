#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6238160)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6237EF0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x62382C0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x6238410)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET_RANDOMPOOL_OFFSET UNITYSDK_OFFSET(0x62384B0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62382B0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6238900)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6238230)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6237FC0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6238910)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62386C0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6238830)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6238550)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6237FD0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6237E30)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62389E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootStepRewardCfg_TypeDefinitionIndex = 26126;

	struct alignas(4) BFootStepRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFootStepRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_randompool()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET_RANDOMPOOL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootStepRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_distance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET_DISTANCE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootStepRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootStepRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfg, ::miHoYo::HYG::ExcelData::BFootStepRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootStepRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepRewardCfg, ::miHoYo::HYG::ExcelData::BFootStepRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFootStepRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A304563C19C0F5A9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepRewardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A304563C19C0F5A9, FA2DC7BEF762974A);
		}
		*/
	};
}

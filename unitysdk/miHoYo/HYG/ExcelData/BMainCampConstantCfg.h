#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7067BA0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70680F0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70676C0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET_BASEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7067350)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7067810)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7067D40)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7067B90)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70673F0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70680E0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7068010)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70678B0)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7067C70)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7067A20)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7067530)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7067470)
#define MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7067D50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMainCampConstantCfg_TypeDefinitionIndex = 35578;

	struct alignas(4) BMainCampConstantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt64 get_baseentityguid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET_BASEENTITYGUID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BMainCampConstantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampConstantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMainCampConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMainCampConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMainCampConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMainCampConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMainCampConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampConstantCfg, ::miHoYo::HYG::ExcelData::BMainCampConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMainCampConstantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampConstantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMainCampConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMainCampConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMainCampConstantCfg, ::miHoYo::HYG::ExcelData::BMainCampConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAINCAMPCONSTANTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

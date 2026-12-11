#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6511110)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65119C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6511CB0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x6511A90)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET_STEP_OFFSET UNITYSDK_OFFSET(0x6511060)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6511100)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6511820)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65111E0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6511B30)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65118F0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6511260)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6511E00)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6511B40)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6511690)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6511830)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65113D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerStepCfg_TypeDefinitionIndex = 30044;

	struct alignas(4) BCreatePlayerStepCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_step()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET_STEP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET_ORDER_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

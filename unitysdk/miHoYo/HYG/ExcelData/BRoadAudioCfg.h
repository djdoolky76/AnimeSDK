#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA91C0)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FA9520)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FA95F0)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FA8E70)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET_SWITCHGUID_OFFSET UNITYSDK_OFFSET(0x6FA9080)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET_SWITCHGUID_OFFSET UNITYSDK_OFFSET(0x6FA9120)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FA9510)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FA92A0)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FA89A0)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FA9290)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FA9370)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FA8830)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FA9440)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FA8F10)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FA8CE0)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FA92B0)
#define MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FA8A20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRoadAudioCfg_TypeDefinitionIndex = 35151;

	struct alignas(4) BRoadAudioCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRoadAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BRoadAudioCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRoadAudioCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRoadAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRoadAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_SwitchGUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET_SWITCHGUID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRoadAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRoadAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadAudioCfg, ::miHoYo::HYG::ExcelData::BRoadAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRoadAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRoadAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRoadAudioCfg, ::miHoYo::HYG::ExcelData::BRoadAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_switchguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GET_SWITCHGUID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRoadAudioCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRoadAudioCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BROADAUDIOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}

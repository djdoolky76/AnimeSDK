#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E76340)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E76260)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E75C60)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E75DB0)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_POSTEVENTGUID_OFFSET UNITYSDK_OFFSET(0x7E75ED0)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_POSTEVENTGUID_OFFSET UNITYSDK_OFFSET(0x7E76CA0)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SELFSWITCH_OFFSET UNITYSDK_OFFSET(0x7E761C0)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SURFSWITCHGUID_OFFSET UNITYSDK_OFFSET(0x7E764B0)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SURFSWITCH_OFFSET UNITYSDK_OFFSET(0x7E76410)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SWITCHGUID_OFFSET UNITYSDK_OFFSET(0x7E75BC0)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E76330)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E76D40)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E75E50)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E76980)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E76990)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E76550)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E76B30)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E76A60)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E76030)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E75F70)
#define MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E766C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIDAudioCfg_TypeDefinitionIndex = 27475;

	struct alignas(4) BIDAudioCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_switchguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SWITCHGUID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_posteventguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_POSTEVENTGUID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BIDAudioCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BIDAudioCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_SelfSwitch()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SELFSWITCH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_SurfSwitch()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SURFSWITCH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BIDAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIDAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIDAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIDAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BIDAudioCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BIDAudioCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BIDAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIDAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIDAudioCfg, ::miHoYo::HYG::ExcelData::BIDAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BIDAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIDAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIDAudioCfg, ::miHoYo::HYG::ExcelData::BIDAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BIDAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIDAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIDAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIDAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_PostEventGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_POSTEVENTGUID_OFFSET))(this);
		}

		::System::UInt32 get_surfswitchguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET_SURFSWITCHGUID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDAUDIOCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6929B40)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x692A040)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6929ED0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6929730)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGROUPGUID_OFFSET UNITYSDK_OFFSET(0x6929870)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGROUPGUID_OFFSET UNITYSDK_OFFSET(0x6929910)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGUID_OFFSET UNITYSDK_OFFSET(0x6929240)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGUID_OFFSET UNITYSDK_OFFSET(0x69297D0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x692A030)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x692A110)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6929C10)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x692A020)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6929D60)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6929C90)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x692A120)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69299B0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69295A0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6929A80)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69292E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsAudioCfg_TypeDefinitionIndex = 32213;

	struct alignas(4) BOutfitsAudioCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_switchguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGUID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOutfitsAudioCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsAudioCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_SwitchGUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGUID_OFFSET))(this);
		}

		::System::UInt32 get_SwitchGroupGUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGROUPGUID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BOutfitsAudioCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsAudioCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_switchgroupguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFG_GET_SWITCHGROUPGUID_OFFSET))(this);
		}
	};
}

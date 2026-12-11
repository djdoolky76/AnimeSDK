#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_DISABLELIST_OFFSET UNITYSDK_OFFSET(0x8036360)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80365D0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GETDISABLELIST_OFFSET UNITYSDK_OFFSET(0x80371D0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80376F0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8037070)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_DISABLELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x8036560)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8036F10)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_PARTICIPANTNAME_OFFSET UNITYSDK_OFFSET(0x8036520)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_WORLDINCIDENTNAME_OFFSET UNITYSDK_OFFSET(0x8036590)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8036290)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80371C0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80366A0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8036720)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80372E0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8036860)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8037450)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80369F0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_PARTICIPANTNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x8036730)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_PARTICIPANTNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8036FB0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_WORLDINCIDENTNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80375C0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_WORLDINCIDENTNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8036930)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8036D80)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80362A0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8036AC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDisableParticipantCfg_TypeDefinitionIndex = 40461;

	struct alignas(4) BDisableParticipantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 disablelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_DISABLELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_participantname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_PARTICIPANTNAME_OFFSET))(this);
		}

		::System::Int32 get_disablelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_DISABLELISTLENGTH_OFFSET))(this);
		}

		::System::String* get_worldincidentname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_WORLDINCIDENTNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean participantname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_PARTICIPANTNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDisableParticipantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDisableParticipantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfg, ::miHoYo::HYG::ExcelData::BDisableParticipantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean worldincidentname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_WORLDINCIDENTNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDisableParticipantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDisableParticipantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfg, ::miHoYo::HYG::ExcelData::BDisableParticipantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BDisableParticipantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDisableParticipantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean participantname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_PARTICIPANTNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getdisablelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GETDISABLELIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDisableParticipantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDisableParticipantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean worldincidentname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_WORLDINCIDENTNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BDisableParticipantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDisableParticipantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_ACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F0030)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_ACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69F0A70)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F0160)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69EFC90)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69F0B30)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_ACTIONTAG_OFFSET UNITYSDK_OFFSET(0x69F0ED0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_BUBBLE_OFFSET UNITYSDK_OFFSET(0x69F0720)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x69EFBF0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x69F0680)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x69F09D0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_TEXTID_BUBBLE_OFFSET UNITYSDK_OFFSET(0x69F07E0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x69F0C80)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69F0EC0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69F0D20)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69EFED0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69F0020)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69F0860)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69EFF50)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69F0DF0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69EFD60)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69F04F0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69F0D30)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69F0230)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRiddlesNpcCfg_TypeDefinitionIndex = 32745;

	struct alignas(4) BRiddlesNpcCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_eventid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_EVENTID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesNpcCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesNpcCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRiddlesNpcCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg, ::miHoYo::HYG::ExcelData::BRiddlesNpcCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean actiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_ACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRiddlesNpcCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRiddlesNpcCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_bubble()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_BUBBLE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_bubble()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_TEXTID_BUBBLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesNpcCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesNpcCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean actiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_ACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRiddlesNpcCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRiddlesNpcCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRiddlesNpcCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesNpcCfg, ::miHoYo::HYG::ExcelData::BRiddlesNpcCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_actiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESNPCCFG_GET_ACTIONTAG_OFFSET))(this);
		}
	};
}

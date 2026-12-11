#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_CONTENT_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E42620)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_CONTENT_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E428A0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E42260)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E41910)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E42400)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7E42750)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7E42CA0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_CONTENT_TYPE_OFFSET UNITYSDK_OFFSET(0x7E419E0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x7E432E0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E421C0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_IS_CORRECT_OFFSET UNITYSDK_OFFSET(0x7E42960)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_SUB_ID_OFFSET UNITYSDK_OFFSET(0x7E41A20)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_TEXTID_CONTENT_OFFSET UNITYSDK_OFFSET(0x7E42D60)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E432D0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E432C0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E41C30)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E42DE0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E42DF0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E42550)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E42330)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E41AC0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E42030)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E43200)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E41CB0)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E42F60)
#define MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E42A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRiddlesListCfg_TypeDefinitionIndex = 39532;

	struct alignas(4) BRiddlesListCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_content_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_CONTENT_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_sub_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_SUB_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRiddlesListCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesListCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesListCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesListCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BRiddlesListCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 A48AC84546678813, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRiddlesListCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, A48AC84546678813, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRiddlesListCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRiddlesListCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesListCfg, ::miHoYo::HYG::ExcelData::BRiddlesListCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRiddlesListCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRiddlesListCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesListCfg, ::miHoYo::HYG::ExcelData::BRiddlesListCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean content_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_CONTENT_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean content_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_CONTENT_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get_is_correct()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_IS_CORRECT_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_CONTENT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRiddlesListCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesListCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiddlesListCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiddlesListCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BRiddlesListCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRiddlesListCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET___BB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_content()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_TEXTID_CONTENT_OFFSET))(this);
		}

		::System::UInt32 get_eventid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDDLESLISTCFG_GET_EVENTID_OFFSET))(this);
		}
	};
}

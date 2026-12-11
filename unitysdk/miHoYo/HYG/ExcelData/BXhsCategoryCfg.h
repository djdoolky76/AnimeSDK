#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82CC340)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82CCC40)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82CCAE0)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x82CC740)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_MAXPICCOUNT_OFFSET UNITYSDK_OFFSET(0x82CC7E0)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x82CC490)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x82CC550)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82CCAD0)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82CC260)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82CC410)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82CCC30)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82CC5D0)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82CC270)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82CD140)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82CCD10)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82CC880)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82CCA10)
#define MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82CCE80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsCategoryCfg_TypeDefinitionIndex = 28702;

	struct alignas(4) BXhsCategoryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsCategoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsCategoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsCategoryCfg, ::miHoYo::HYG::ExcelData::BXhsCategoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsCategoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsCategoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsCategoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsCategoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_maxpiccount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_MAXPICCOUNT_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsCategoryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsCategoryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsCategoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsCategoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsCategoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsCategoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BXhsCategoryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsCategoryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsCategoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsCategoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsCategoryCfg, ::miHoYo::HYG::ExcelData::BXhsCategoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSCATEGORYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

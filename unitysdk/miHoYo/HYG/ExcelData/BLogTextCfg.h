#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C53F0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72C5060)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72C52A0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_LOGTEXT_OFFSET UNITYSDK_OFFSET(0x72C4550)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_TEXTGROUPID_OFFSET UNITYSDK_OFFSET(0x72C4BB0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_TEXTID_LOGTEXT_OFFSET UNITYSDK_OFFSET(0x72C4610)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_TEXTINDEX_OFFSET UNITYSDK_OFFSET(0x72C5830)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72C59B0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72C54C0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72C44D0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72C58D0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C58E0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72C5130)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C4C50)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72C4690)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72C4A20)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x72C54D0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72C4760)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72C4DC0)
#define MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72C5590)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLogTextCfg_TypeDefinitionIndex = 36929;

	struct alignas(4) BLogTextCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_logtext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_LOGTEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLogTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLogTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogTextCfg, ::miHoYo::HYG::ExcelData::BLogTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BLogTextCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FBF9AB8019D093B3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLogTextCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FBF9AB8019D093B3, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLogTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FBF9AB8019D093B3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, FBF9AB8019D093B3, FA2DC7BEF762974A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLogTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLogTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_textgroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_TEXTGROUPID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLogTextCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLogTextCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FBF9AB8019D093B3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, FBF9AB8019D093B3, FA2DC7BEF762974A);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_textindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_TEXTINDEX_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_logtext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET_TEXTID_LOGTEXT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLogTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLogTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLogTextCfg, ::miHoYo::HYG::ExcelData::BLogTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOGTEXTCFG_GET___BB_OFFSET))(this);
		}
	};
}

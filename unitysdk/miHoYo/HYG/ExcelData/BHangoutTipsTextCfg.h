#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DF6900)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DF6830)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DF6A50)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6DF6FB0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x6DF6600)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6DF7100)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6DF76E0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DF7270)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DF7280)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DF69D0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DF76D0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DF71A0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DF6E40)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DF7850)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DF6760)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_TEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DF7720)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_TEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DF7290)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DF6470)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DF66A0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DF7350)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DF61D0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DF6BA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHangoutTipsTextCfg_TypeDefinitionIndex = 34623;

	struct alignas(4) BHangoutTipsTextCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E27CBEF792C7D558, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E27CBEF792C7D558, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_hangoutid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET_HANGOUTID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E27CBEF792C7D558, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E27CBEF792C7D558, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg, ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean text_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_TEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E27CBEF792C7D558, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E27CBEF792C7D558, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_GET_TEXT_OFFSET))(this);
		}

		::System::Boolean text_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_TEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTipsTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTIPSTEXTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

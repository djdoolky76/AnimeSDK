#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_BUBBLEICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BD7A0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_BUBBLEICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81BD610)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BD000)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81BD540)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81BD3F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_BUBBLEICONPATH_OFFSET UNITYSDK_OFFSET(0x81BCD50)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x81BCE60)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81BCEA0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x81BD280)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81BDCB0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81BDBE0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81BD0D0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81BD8D0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BD150)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81BDF80)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BD2C0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81BDBF0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81BD8E0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81BD6D0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81BE040)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81BCD90)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81BDA50)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG___INIT_OFFSET UNITYSDK_OFFSET(0x81BCF40)
#define MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81BDCC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTopicCampfireCfg_TypeDefinitionIndex = 28111;

	struct alignas(4) BTopicCampfireCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_bubbleiconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_BUBBLEICONPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTopicCampfireCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCampfireCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfg, ::miHoYo::HYG::ExcelData::BTopicCampfireCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean bubbleiconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_BUBBLEICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTopicCampfireCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCampfireCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfg, ::miHoYo::HYG::ExcelData::BTopicCampfireCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean bubbleiconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_BUBBLEICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTopicCampfireCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTopicCampfireCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTopicCampfireCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTopicCampfireCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCampfireCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCampfireCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCAMPFIRECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

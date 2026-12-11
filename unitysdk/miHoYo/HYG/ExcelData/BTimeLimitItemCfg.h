#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8100E60)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGEDITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x80FF420)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGEDITEM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80FF280)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGETOITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x80FF5D0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGETOITEM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80FF350)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8100A60)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8101020)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GETTIMELIMITITEMLIST_OFFSET UNITYSDK_OFFSET(0x80FFA60)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_EXCHANGEDITEM_OFFSET UNITYSDK_OFFSET(0x8100710)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_EXCHANGEMAILID_OFFSET UNITYSDK_OFFSET(0x8100760)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_EXCHANGETOITEM_OFFSET UNITYSDK_OFFSET(0x8100940)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_IMELIMITITEMLIST_OFFSET UNITYSDK_OFFSET(0x80FF700)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_ISITEMCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x8100090)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_REMINDMAILID_OFFSET UNITYSDK_OFFSET(0x8100650)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_REMINDTIME_OFFSET UNITYSDK_OFFSET(0x8100DB0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITID_OFFSET UNITYSDK_OFFSET(0x80FFFE0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITITEMLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x8100B50)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITPARAM_OFFSET UNITYSDK_OFFSET(0x8100140)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITTYPE_OFFSET UNITYSDK_OFFSET(0x8100D00)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8100700)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8100750)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80FF550)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8100340)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8100980)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81004E0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8100F40)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8100B90)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_TIMELIMITITEMLIST_OFFSET UNITYSDK_OFFSET(0x8100180)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_TIMELIMITPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8100810)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_TIMELIMITPARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8100410)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80FFE40)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8100350)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80FFB70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimeLimitItemCfg_TypeDefinitionIndex = 27660;

	struct alignas(8) BTimeLimitItemCfg
	{
		::System::Collections::Generic::List_1<::System::UInt32>* _imelimitItemList; // 0x10
		::Google::FlatBuffers::Table __p; // 0x18

		::System::Boolean exchangeditem_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGEDITEM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean exchangetoitem_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGETOITEM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean exchangeditem_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGEDITEM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean exchangetoitem_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EXCHANGETOITEM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_ImelimitItemList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_IMELIMITITEMLIST_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTimeLimitItemCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FB5731082E7FBCDA, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeLimitItemCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FB5731082E7FBCDA, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_isitemcountdown()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_ISITEMCOUNTDOWN_OFFSET))(this);
		}

		::System::String* get_timelimitparam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITPARAM_OFFSET))(this);
		}

		::System::UInt32 timelimititemlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_TIMELIMITITEMLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean timelimitparam_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_TIMELIMITPARAM_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTimeLimitItemCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeLimitItemCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_remindmailid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_REMINDMAILID_OFFSET))(this);
		}

		::System::UInt32 get_timelimitid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_exchangeditem()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_EXCHANGEDITEM_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_exchangemailid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_EXCHANGEMAILID_OFFSET))(this);
		}

		::System::Boolean timelimitparam_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_TIMELIMITPARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_exchangetoitem()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_EXCHANGETOITEM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Gettimelimititemlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GETTIMELIMITITEMLIST_OFFSET))(this);
		}

		::System::Int32 get_timelimititemlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITITEMLISTLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_timelimittype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_TIMELIMITTYPE_OFFSET))(this);
		}

		::System::UInt32 get_remindtime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GET_REMINDTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfg, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

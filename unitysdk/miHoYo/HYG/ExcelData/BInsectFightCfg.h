#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x7EDCF50)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x7EDDB90)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EDEC20)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETCONFIGSBYSPINTERACTIONID_OFFSET UNITYSDK_OFFSET(0x7EDDA80)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETGROUPEDBYSPINTERACTIONIDSORTEDBYWINRATE_OFFSET UNITYSDK_OFFSET(0x7EDE960)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EDD500)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EDEAD0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EDD0D0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_INSECTGAP_OFFSET UNITYSDK_OFFSET(0x7EDD210)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_INSECTTAG_OFFSET UNITYSDK_OFFSET(0x7EDCEB0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_PLAYERWINRATE_OFFSET UNITYSDK_OFFSET(0x7EDD170)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_RATETEXT_OFFSET UNITYSDK_OFFSET(0x7EDE690)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_SPINTERACTIONID_OFFSET UNITYSDK_OFFSET(0x7EDE5F0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_TEXTID_RATETEXT_OFFSET UNITYSDK_OFFSET(0x7EDE750)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EDD0C0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EDE7D0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EDD740)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EDE950)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EDD5D0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EDCFF0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EDEA00)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EDE7E0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EDD2B0)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EDD440)
#define MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EDD7C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BInsectFightCfg_TypeDefinitionIndex = 39603;

	struct alignas(4) BInsectFightCfg
	{
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>*>** StaticGet__groupedCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>*>**)Il2CppClass::FromTypeDefinitionIndex(BInsectFightCfg_TypeDefinitionIndex)->GetStaticField(0x20088, 2);
		}
		static ::System::Boolean* StaticGet__isInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BInsectFightCfg_TypeDefinitionIndex)->GetStaticField(0x9746, 1);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_insecttag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_INSECTTAG_OFFSET))(this);
		}

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_CLEARCACHE_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BInsectFightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInsectFightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectFightCfg, ::miHoYo::HYG::ExcelData::BInsectFightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_playerwinrate()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_PLAYERWINRATE_OFFSET))(this);
		}

		::System::Single get_insectgap()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_INSECTGAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BInsectFightCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BInsectFightCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BInsectFightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectFightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectFightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BInsectFightCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BInsectFightCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>* GetConfigsBySpinteractionId(::System::UInt32 A5D3CC86C9E04486)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETCONFIGSBYSPINTERACTIONID_OFFSET))(A5D3CC86C9E04486);
		}
		*/

		static ::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_ENSUREINITIALIZED_OFFSET))();
		}

		::System::String* get_ratetext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_RATETEXT_OFFSET))(this);
		}

		::System::UInt32 get_spinteractionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_SPINTERACTIONID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BInsectFightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectFightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectFightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>*>* GetGroupedBySpinteractionIdSortedByWinRate()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BInsectFightCfg>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETGROUPEDBYSPINTERACTIONIDSORTEDBYWINRATE_OFFSET))();
		}
		*/

		::EEF2130EE90ED77F get_textid_ratetext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GET_TEXTID_RATETEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BInsectFightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInsectFightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInsectFightCfg, ::miHoYo::HYG::ExcelData::BInsectFightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINSECTFIGHTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

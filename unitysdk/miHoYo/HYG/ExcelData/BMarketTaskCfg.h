#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A01AD0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A024E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A02960)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x6A01CF0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A01970)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6A020F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TASKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6A023E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6A02800)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TEXTID1_OFFSET UNITYSDK_OFFSET(0x6A027C0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TEXTID2_OFFSET UNITYSDK_OFFSET(0x6A026E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6A02720)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x6A02440)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A02420)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A02430)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A01BA0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A02190)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A01EC0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A01C20)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A02270)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A021A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TASKDESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A01D90)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TASKDESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A01460)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A025B0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A028A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A02AB0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A01A10)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A017E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A02030)
#define MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A01520)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketTaskCfg_TypeDefinitionIndex = 32787;

	struct alignas(4) BMarketTaskCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean taskdescription_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TASKDESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMarketTaskCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTaskCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean textid2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID2_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketTaskCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketTaskCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTaskCfg, ::miHoYo::HYG::ExcelData::BMarketTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_group()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_GROUP_OFFSET))(this);
		}

		::System::Boolean taskdescription_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TASKDESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketTaskCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTaskCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTaskCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTaskCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketTaskCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketTaskCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTaskCfg, ::miHoYo::HYG::ExcelData::BMarketTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketTaskCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTaskCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTaskCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTaskCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_taskdescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TASKDESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_weight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_WEIGHT_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMarketTaskCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTaskCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean textid1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_textid2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TEXTID2_OFFSET))(this);
		}

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TRACKERID_OFFSET))(this);
		}

		::System::String* get_textid1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TEXTID1_OFFSET))(this);
		}

		::System::UInt32 get_taskid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GET_TASKID_OFFSET))(this);
		}

		::System::Boolean textid1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID1_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean textid2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTASKCFG_TEXTID2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_CONLUSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6273560)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_CONLUSION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62748A0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6273DA0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6274A20)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6273370)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_CONLUSION_OFFSET UNITYSDK_OFFSET(0x62743C0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x62734C0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_MEDALCONTENT_OFFSET UNITYSDK_OFFSET(0x6274C20)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6273D60)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_PICTUREASSET_OFFSET UNITYSDK_OFFSET(0x6274FE0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_REWARDNUMBER_OFFSET UNITYSDK_OFFSET(0x6274F40)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_REWARD_OFFSET UNITYSDK_OFFSET(0x6274410)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x6273EF0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6273B90)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6275020)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6273B80)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6273E70)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6274400)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_MEDALCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6274AF0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_MEDALCONTENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6273690)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6273C30)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6274960)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6274C60)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6274230)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62750F0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6274DD0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_PICTUREASSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6274770)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_PICTUREASSET_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6275030)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62739F0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___INIT_OFFSET UNITYSDK_OFFSET(0x6274300)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62744B0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6273750)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6273F90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimeDiaryConfig_TypeDefinitionIndex = 26259;

	struct alignas(4) BTimeDiaryConfig
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean conlusion_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_CONLUSION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean medalcontent_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_MEDALCONTENT_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_taskid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_TASKID_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_stageid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_STAGEID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTimeDiaryConfig EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeDiaryConfig B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryConfig, ::miHoYo::HYG::ExcelData::BTimeDiaryConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTimeDiaryConfig __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryConfig(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_conlusion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_CONLUSION_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_reward()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_REWARD_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTimeDiaryConfig __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryConfig(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_GROUPID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean pictureasset_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_PICTUREASSET_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean conlusion_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_CONLUSION_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean medalcontent_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_MEDALCONTENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_medalcontent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_MEDALCONTENT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTimeDiaryConfig EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryConfig> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryConfig, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryConfig>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTimeDiaryConfig EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryConfig> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryConfig, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryConfig>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rewardnumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_REWARDNUMBER_OFFSET))(this);
		}

		::System::String* get_pictureasset()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET_PICTUREASSET_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_GET___BB_OFFSET))(this);
		}

		::System::Boolean pictureasset_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_PICTUREASSET_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTimeDiaryConfig EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeDiaryConfig B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryConfig, ::miHoYo::HYG::ExcelData::BTimeDiaryConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYCONFIG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

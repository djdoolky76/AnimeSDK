#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTREECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6595DB0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_FRUITRANDOMNUMWEIGHTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6595FF0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_FRUITRANDOMNUMWEIGHTLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6595E90)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6594D30)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6595C60)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ACTION1_OFFSET UNITYSDK_OFFSET(0x6595160)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ACTION2_OFFSET UNITYSDK_OFFSET(0x6594C90)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ACTION3_OFFSET UNITYSDK_OFFSET(0x65950B0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP1_MAX_NUM_OFFSET UNITYSDK_OFFSET(0x6595F50)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP1_OFFSET UNITYSDK_OFFSET(0x65961F0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP2_MAX_NUM_OFFSET UNITYSDK_OFFSET(0x6595650)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP2_OFFSET UNITYSDK_OFFSET(0x6595BC0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP3_MAX_NUM_OFFSET UNITYSDK_OFFSET(0x6596330)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP3_OFFSET UNITYSDK_OFFSET(0x6596290)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_FRUITBINDINGPOINTNUM_OFFSET UNITYSDK_OFFSET(0x65956F0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_FRUITID_OFFSET UNITYSDK_OFFSET(0x6595860)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_FRUITRANDOMNUMWEIGHTLIST_OFFSET UNITYSDK_OFFSET(0x6594F90)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x6594FD0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6594EF0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6594E00)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6595E80)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6595150)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6595B40)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6595850)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6596120)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65959D0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65963D0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6595900)
#define MIHOYO_HYG_EXCELDATA_BTREECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65954C0)
#define MIHOYO_HYG_EXCELDATA_BTREECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6595790)
#define MIHOYO_HYG_EXCELDATA_BTREECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6595200)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTreeCfg_TypeDefinitionIndex = 30378;

	struct alignas(4) BTreeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_action2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ACTION2_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_fruitrandomnumweightlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_FRUITRANDOMNUMWEIGHTLIST_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_IDCFG_OFFSET))(this);
		}

		::System::UInt32 get_action3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ACTION3_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_action1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_ACTION1_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTreeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_drop2_max_num()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP2_MAX_NUM_OFFSET))(this);
		}

		::System::UInt32 get_fruitbindingpointnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_FRUITBINDINGPOINTNUM_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTreeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_fruitid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_FRUITID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTreeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfg, ::miHoYo::HYG::ExcelData::BTreeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTreeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_drop2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP2_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean fruitrandomnumweightlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_FRUITRANDOMNUMWEIGHTLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_drop1_max_num()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP1_MAX_NUM_OFFSET))(this);
		}

		::System::Boolean fruitrandomnumweightlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_FRUITRANDOMNUMWEIGHTLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTreeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfg, ::miHoYo::HYG::ExcelData::BTreeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_drop1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP1_OFFSET))(this);
		}

		::System::UInt32 get_drop3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP3_OFFSET))(this);
		}

		::System::Int32 get_drop3_max_num()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_GET_DROP3_MAX_NUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTreeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

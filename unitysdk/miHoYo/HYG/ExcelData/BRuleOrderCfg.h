#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB3CD0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DB3DB0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DB2F20)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GETRULEID_OFFSET UNITYSDK_OFFSET(0x7DB3920)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0x7DB3E80)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DB3070)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET_RULEIDLENGTH_OFFSET UNITYSDK_OFFSET(0x7DB3BE0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DB3910)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB3DA0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DB3890)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DB3BD0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB3A30)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB3720)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB3F20)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB3B00)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_RULEID_OFFSET UNITYSDK_OFFSET(0x7DB3110)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DB3590)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DB3C10)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DB32D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRuleOrderCfg_TypeDefinitionIndex = 39239;

	struct alignas(4) BRuleOrderCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 ruleid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_RULEID_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRuleOrderCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleOrderCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRuleOrderCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getruleid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GETRULEID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRuleOrderCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleOrderCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfg, ::miHoYo::HYG::ExcelData::BRuleOrderCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRuleOrderCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleOrderCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfg, ::miHoYo::HYG::ExcelData::BRuleOrderCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_ruleidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET_RULEIDLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRuleOrderCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleOrderCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_gameid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_GET_GAMEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRuleOrderCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

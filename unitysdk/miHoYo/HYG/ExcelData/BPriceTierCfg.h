#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FFEA80)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FFF140)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FFE640)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FFE790)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET_TIER_OFFSET UNITYSDK_OFFSET(0x6FFEE10)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET_VIPPOINTS_OFFSET UNITYSDK_OFFSET(0x6FFECA0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FFF4D0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FFEBD0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FFEB50)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FFEE50)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFEFD0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFED40)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFEE60)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFE570)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_TIER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FFF4E0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_TIER_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FFEBE0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FFE8F0)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FFE830)
#define MIHOYO_HYG_EXCELDATA_BPRICETIERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FFF210)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPriceTierCfg_TypeDefinitionIndex = 35331;

	struct alignas(4) BPriceTierCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPriceTierCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPriceTierCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPriceTierCfg, ::miHoYo::HYG::ExcelData::BPriceTierCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPriceTierCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPriceTierCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean tier_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_TIER_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_vippoints()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET_VIPPOINTS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPriceTierCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPriceTierCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPriceTierCfg, ::miHoYo::HYG::ExcelData::BPriceTierCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_tier()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET_TIER_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPriceTierCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPriceTierCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPriceTierCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPriceTierCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPriceTierCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPriceTierCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPriceTierCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPriceTierCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPriceTierCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPriceTierCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean tier_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPRICETIERCFG_TIER_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

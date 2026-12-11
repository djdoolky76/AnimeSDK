#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DCCCD0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_FUNCTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DCC750)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_FUNCTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DCCF80)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DCCC00)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DCBFA0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETNUM_OFFSET UNITYSDK_OFFSET(0x6DCBCA0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x6DCCE70)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_FUNCTION_OFFSET UNITYSDK_OFFSET(0x6DCD060)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DCC0F0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_NUMLENGTH_OFFSET UNITYSDK_OFFSET(0x6DCBEB0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_PERCENTAGELENGTH_OFFSET UNITYSDK_OFFSET(0x6DCBE80)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DCD050)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DCD040)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DCBC20)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DCBAA0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_NUM_OFFSET UNITYSDK_OFFSET(0x6DCCA40)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DCC190)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DCBDB0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DCCDA0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DCBAB0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_PERCENTAGE_OFFSET UNITYSDK_OFFSET(0x6DCC880)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DCC300)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DCBEE0)
#define MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DCC490)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BUnoPunishCfg_TypeDefinitionIndex = 27021;

	struct alignas(4) BUnoPunishCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BUnoPunishCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getnum()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETNUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BUnoPunishCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BUnoPunishCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfg, ::miHoYo::HYG::ExcelData::BUnoPunishCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_percentageLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_PERCENTAGELENGTH_OFFSET))(this);
		}

		::System::Int32 get_numLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_NUMLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BUnoPunishCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUnoPunishCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BUnoPunishCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BUnoPunishCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BUnoPunishCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BUnoPunishCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean function_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_FUNCTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 percentage(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_PERCENTAGE_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 num(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_NUM_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BUnoPunishCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BUnoPunishCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUnoPunishCfg, ::miHoYo::HYG::ExcelData::BUnoPunishCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getpercentage()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GETPERCENTAGE_OFFSET))(this);
		}

		::System::Boolean function_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_FUNCTION_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_function()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUNOPUNISHCFG_GET_FUNCTION_OFFSET))(this);
		}
	};
}

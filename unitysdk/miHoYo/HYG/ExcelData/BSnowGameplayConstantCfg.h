#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C49D0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74C4DB0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74C4BC0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GETREMOVABLETAG_OFFSET UNITYSDK_OFFSET(0x74C4E80)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x74C4D10)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_REMOVABLETAGLENGTH_OFFSET UNITYSDK_OFFSET(0x74C5AA0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_SNOWBALLTARGETHITCOOLDOWNMS_OFFSET UNITYSDK_OFFSET(0x74C4B20)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_SNOWBALLTARGETHITRADIUS_OFFSET UNITYSDK_OFFSET(0x74C54C0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_SNOWBALLTARGETMAXHITCOUNT_OFFSET UNITYSDK_OFFSET(0x74C4930)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74C5100)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74C5700)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74C4AA0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74C5620)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74C53F0)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74C5280)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74C5710)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74C5110)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_REMOVABLETAG_OFFSET UNITYSDK_OFFSET(0x74C4F90)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74C5630)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74C5560)
#define MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74C57E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSnowGameplayConstantCfg_TypeDefinitionIndex = 37755;

	struct alignas(4) BSnowGameplayConstantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_snowballtargetmaxhitcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_SNOWBALLTARGETMAXHITCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_snowballtargethitcooldownms()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_SNOWBALLTARGETHITCOOLDOWNMS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getremovabletag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GETREMOVABLETAG_OFFSET))(this);
		}

		::System::String* removabletag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_REMOVABLETAG_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg, ::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_snowballtargethitradius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_SNOWBALLTARGETHITRADIUS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg, ::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_removabletagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSNOWGAMEPLAYCONSTANTCFG_GET_REMOVABLETAGLENGTH_OFFSET))(this);
		}
	};
}

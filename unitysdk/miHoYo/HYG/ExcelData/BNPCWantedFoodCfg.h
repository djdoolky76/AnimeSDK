#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D500F0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_FOODLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D506F0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_FOODLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D501C0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D4F820)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D505A0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6D50040)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET_FOODLIST_OFFSET UNITYSDK_OFFSET(0x6D4FAE0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D50280)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D50290)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D4FA60)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D500E0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D504D0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D4F8F0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D502A0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D4FB20)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D4FEB0)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D50410)
#define MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D4FBF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCWantedFoodCfg_TypeDefinitionIndex = 34498;

	struct alignas(4) BNPCWantedFoodCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_foodlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET_FOODLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg, ::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FB926EDAA032B04A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FB926EDAA032B04A, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean foodlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_FOODLIST_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg, ::miHoYo::HYG::ExcelData::BNPCWantedFoodCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_configid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Boolean foodlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG_FOODLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWANTEDFOODCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

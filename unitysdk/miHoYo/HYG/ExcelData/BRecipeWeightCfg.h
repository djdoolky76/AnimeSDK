#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8166A10)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8166700)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81660F0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_COOKINGLEVEL_OFFSET UNITYSDK_OFFSET(0x8166AE0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8166040)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_LEARNEDRECIPEWEIGHT_OFFSET UNITYSDK_OFFSET(0x8166650)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_UNLEARNEDRECIPEWEIGHT_OFFSET UNITYSDK_OFFSET(0x81663C0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_UNLOCKRECIPENUM_OFFSET UNITYSDK_OFFSET(0x8166240)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81660E0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81666F0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81665D0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81663B0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81667D0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81662E0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8166940)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8166460)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8165EB0)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8165B30)
#define MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8165BF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecipeWeightCfg_TypeDefinitionIndex = 27918;

	struct alignas(4) BRecipeWeightCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRecipeWeightCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeWeightCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRecipeWeightCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeWeightCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_unlockrecipenum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_UNLOCKRECIPENUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecipeWeightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecipeWeightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfg, ::miHoYo::HYG::ExcelData::BRecipeWeightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_unlearnedrecipeweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_UNLEARNEDRECIPEWEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecipeWeightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_learnedrecipeweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_LEARNEDRECIPEWEIGHT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecipeWeightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecipeWeightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecipeWeightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecipeWeightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecipeWeightCfg, ::miHoYo::HYG::ExcelData::BRecipeWeightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_cookinglevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECIPEWEIGHTCFG_GET_COOKINGLEVEL_OFFSET))(this);
		}
	};
}

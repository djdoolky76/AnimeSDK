#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71CF920)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71CF0F0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71CEF00)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x71CEBA0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x71CF050)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET_FAVORREWARD_OFFSET UNITYSDK_OFFSET(0x71CFA10)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71CF9F0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71CFA00)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71CEE70)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71CEEF0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71CF1C0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71CED00)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71CF7B0)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71CF290)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71CF620)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG___INIT_OFFSET UNITYSDK_OFFSET(0x71CEC40)
#define MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71CF360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFavorIncreaseValueCfg_TypeDefinitionIndex = 36408;

	struct alignas(4) BFavorIncreaseValueCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_dailylimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET_DAILYLIMIT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg, ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AFCD46CFD7FAB132, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AFCD46CFD7FAB132, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_favorincreaseid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET_FAVORINCREASEID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_favorreward()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET_FAVORREWARD_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORINCREASEVALUECFG_GET___INVALID_OFFSET))(this);
		}
	};
}

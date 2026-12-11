#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x641ECD0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x641F120)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x641F420)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x641EC30)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET_SPECIALOBJECTID_OFFSET UNITYSDK_OFFSET(0x641F080)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x641EF90)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x641F070)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x641EDA0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x641FA90)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x641F9C0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x641EE20)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x641F2B0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x641EFA0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x641F830)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x641F1F0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x641F570)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpecialObjectIdCfg_TypeDefinitionIndex = 29579;

	struct alignas(4) BSpecialObjectIdCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_specialobjectid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET_SPECIALOBJECTID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg, ::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialObjectIdCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALOBJECTIDCFG_GET___POS_OFFSET))(this);
		}
	};
}

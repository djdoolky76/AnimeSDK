#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x80664F0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8065800)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8065D20)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0x8065760)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET_TOTALDESTRUCTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x80662C0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___BB_OFFSET UNITYSDK_OFFSET(0x80665C0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8065D10)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8065A40)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___POS_OFFSET UNITYSDK_OFFSET(0x8065D00)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8066360)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8065B90)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8065AC0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80658D0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8066130)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID___INIT_OFFSET UNITYSDK_OFFSET(0x8066430)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8065E70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPerforHandTemplateID_TypeDefinitionIndex = 40519;

	struct alignas(4) BPerforHandTemplateID
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_templateid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET_TEMPLATEID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPerforHandTemplateID EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandTemplateID> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandTemplateID, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandTemplateID>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPerforHandTemplateID EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerforHandTemplateID B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandTemplateID, ::miHoYo::HYG::ExcelData::BPerforHandTemplateID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPerforHandTemplateID EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandTemplateID> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandTemplateID, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandTemplateID>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPerforHandTemplateID __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EF92EB45DA15D5B5, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandTemplateID(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EF92EB45DA15D5B5, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_totaldestructioncount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET_TOTALDESTRUCTIONCOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPerforHandTemplateID EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerforHandTemplateID B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandTemplateID, ::miHoYo::HYG::ExcelData::BPerforHandTemplateID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPerforHandTemplateID __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandTemplateID(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDTEMPLATEID_GET___BB_OFFSET))(this);
		}
	};
}

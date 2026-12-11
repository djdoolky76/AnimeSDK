#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x680EF50)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x680EDA0)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x680F390)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x680EA40)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET_ISKEY_OFFSET UNITYSDK_OFFSET(0x680F4E0)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x680E7E0)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x680F210)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x680F020)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x680EF40)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x680F220)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x680E710)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x680F0A0)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x680EE70)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x680E7F0)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x680E980)
#define MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x680EAE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BForbiddenActionsCfg_TypeDefinitionIndex = 26677;

	struct alignas(4) BForbiddenActionsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BForbiddenActionsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg, ::miHoYo::HYG::ExcelData::BForbiddenActionsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BForbiddenActionsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BForbiddenActionsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BForbiddenActionsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BForbiddenActionsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BForbiddenActionsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg, ::miHoYo::HYG::ExcelData::BForbiddenActionsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BForbiddenActionsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BForbiddenActionsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BForbiddenActionsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BForbiddenActionsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BForbiddenActionsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_iskey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFORBIDDENACTIONSCFG_GET_ISKEY_OFFSET))(this);
		}
	};
}

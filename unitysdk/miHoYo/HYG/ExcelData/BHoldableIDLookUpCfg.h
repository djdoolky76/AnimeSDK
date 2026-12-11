#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69DEA40)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69DF2F0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69DEC50)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_AUTORESTORE_OFFSET UNITYSDK_OFFSET(0x69DF3C0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x69DE7B0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_NPCEIC_OFFSET UNITYSDK_OFFSET(0x69DF240)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_PLAYEREIC_OFFSET UNITYSDK_OFFSET(0x69DEBB0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x69DF1A0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_USAGE_ALLOWED_WHEN_SITTING_OFFSET UNITYSDK_OFFSET(0x69DEB10)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69DF460)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69DF0C0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69DE9C0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69DF2E0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69DF730)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69DEFF0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69DF0D0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69DE850)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69DEDA0)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69DEF30)
#define MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69DF470)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHoldableIDLookUpCfg_TypeDefinitionIndex = 32704;

	struct alignas(4) BHoldableIDLookUpCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_usage_allowed_when_sitting()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_USAGE_ALLOWED_WHEN_SITTING_OFFSET))(this);
		}

		::System::UInt32 get_playereic()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_PLAYEREIC_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg, ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_npceic()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_NPCEIC_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_autorestore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET_AUTORESTORE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOLDABLEIDLOOKUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

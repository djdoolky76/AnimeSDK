#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_ALLMATSTARS_EQUALS_OFFSET UNITYSDK_OFFSET(0x68B0400)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_ALLMATSTARS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68AF520)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68AFB30)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68AF8A0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68AF750)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_ALLMATSTARS_OFFSET UNITYSDK_OFFSET(0x68B0820)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_ALLNPCSTARS_OFFSET UNITYSDK_OFFSET(0x68AFC90)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x68B06A0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x68AF6B0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x68AF320)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_STARIDLIST_OFFSET UNITYSDK_OFFSET(0x68AFE00)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_TEXTID_DESC_OFFSET UNITYSDK_OFFSET(0x68AF970)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x68AF3E0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68AF9F0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68B0860)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68AFC00)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68AFC80)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68B0530)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68AF5E0)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68AFE40)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68AFD30)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_STARIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x68AFA00)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_STARIDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68AF460)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68B0270)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG___INIT_OFFSET UNITYSDK_OFFSET(0x68B0760)
#define MIHOYO_HYG_EXCELDATA_BSPACEAREACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68AFFB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpaceAreaCfg_TypeDefinitionIndex = 31951;

	struct alignas(4) BSpaceAreaCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean staridlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_STARIDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean allmatstars_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_ALLMATSTARS_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpaceAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpaceAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfg, ::miHoYo::HYG::ExcelData::BSpaceAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_desc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_TEXTID_DESC_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean staridlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_STARIDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_allnpcstars()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_ALLNPCSTARS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpaceAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpaceAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfg, ::miHoYo::HYG::ExcelData::BSpaceAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_staridlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_STARIDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpaceAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSpaceAreaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpaceAreaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean allmatstars_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_ALLMATSTARS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpaceAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpaceAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpaceAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_DESC_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpaceAreaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpaceAreaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_allmatstars()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET_ALLMATSTARS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPACEAREACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

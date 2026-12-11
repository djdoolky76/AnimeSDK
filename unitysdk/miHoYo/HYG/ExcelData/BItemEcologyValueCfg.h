#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D42190)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D41650)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D41DF0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_ECOLOGYVALUE_OFFSET UNITYSDK_OFFSET(0x7D412A0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D41720)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_ITEMTAG_OFFSET UNITYSDK_OFFSET(0x7D41610)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x7D42020)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D41F40)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D41DE0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D41590)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D41410)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_ITEMTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D42060)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_ITEMTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D41D20)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D41F50)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D41420)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D418F0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D41340)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_SCENETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D417C0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_SCENETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D42260)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D41050)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D411E0)
#define MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D41A60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemEcologyValueCfg_TypeDefinitionIndex = 38949;

	struct alignas(4) BItemEcologyValueCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BItemEcologyValueCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemEcologyValueCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_ecologyvalue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_ECOLOGYVALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_itemtag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_ITEMTAG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean scenetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_SCENETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemEcologyValueCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BItemEcologyValueCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemEcologyValueCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean itemtag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_ITEMTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemEcologyValueCfg, ::miHoYo::HYG::ExcelData::BItemEcologyValueCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_scenetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_GET_SCENETYPE_OFFSET))(this);
		}

		::System::Boolean itemtag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_ITEMTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean scenetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMECOLOGYVALUECFG_SCENETYPE_IS_EMPTY_OFFSET))(this);
		}
	};
}

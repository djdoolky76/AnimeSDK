#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_DESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8F930)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_DESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C90030)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8F860)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C8FB70)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C8FC40)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x6C8F440)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C8EBE0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6C8F5F0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6C8F540)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x6C8FA60)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C8F430)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C8E780)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C8EE70)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C8F5E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8F060)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C8F7A0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C8F630)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C8E6B0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C8FAA0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C8EEF0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_SIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8EC80)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_SIZE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C8EDB0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C8EA50)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C8F480)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C8E790)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C8F190)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C8FD90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlantGardenCfg_TypeDefinitionIndex = 34068;

	struct alignas(4) BPlantGardenCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlantGardenCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantGardenCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfg, ::miHoYo::HYG::ExcelData::BPlantGardenCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlantGardenCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantGardenCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean size_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_SIZE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean size_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_SIZE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlantGardenCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_DESC_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_RANK_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlantGardenCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean desc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_DESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_size()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GET_SIZE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlantGardenCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantGardenCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfg, ::miHoYo::HYG::ExcelData::BPlantGardenCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlantGardenCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantGardenCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean desc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFG_DESC_IS_EMPTY_OFFSET))(this);
		}
	};
}

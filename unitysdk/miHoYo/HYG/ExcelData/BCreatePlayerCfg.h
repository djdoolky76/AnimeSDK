#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C18080)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C178C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C18AD0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ICON_CLOTH_OFFSET UNITYSDK_OFFSET(0x7C17880)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ICON_PICK_OFFSET UNITYSDK_OFFSET(0x7C16CE0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ICON_SHOW_OFFSET UNITYSDK_OFFSET(0x7C18710)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x7C16E60)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C17210)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ID_STR_OFFSET UNITYSDK_OFFSET(0x7C171D0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_NODISPATCHITEM_OFFSET UNITYSDK_OFFSET(0x7C18E60)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_STEP_OFFSET UNITYSDK_OFFSET(0x7C17130)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_SUIT_COLOR_OFFSET UNITYSDK_OFFSET(0x7C17720)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_SUIT_ID_OFFSET UNITYSDK_OFFSET(0x7C18C20)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C18CC0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C16D20)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C176A0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C18AC0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_CLOTH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C18210)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_CLOTH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C18CD0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_PICK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C16D30)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_PICK_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C173B0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_SHOW_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C17B00)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_SHOW_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C177C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ID_STR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C185E0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ID_STR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C17470)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C18750)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C17990)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C18D90)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C17530)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C17EF0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C18150)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C17C30)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C18340)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C18820)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerCfg_TypeDefinitionIndex = 38273;

	struct alignas(4) BCreatePlayerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_icon_pick()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ICON_PICK_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_pick_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_PICK_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_IdList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_IDLIST_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean icon_pick_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_PICK_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean id_str_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ID_STR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatePlayerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_suit_color()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_SUIT_COLOR_OFFSET))(this);
		}

		::System::Boolean icon_show_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_SHOW_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_icon_cloth()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ICON_CLOTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatePlayerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_show_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_SHOW_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCreatePlayerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatePlayerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean icon_cloth_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_CLOTH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}

		::System::Boolean id_str_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ID_STR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_icon_show()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ICON_SHOW_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatePlayerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfg, ::miHoYo::HYG::ExcelData::BCreatePlayerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_id_str()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_ID_STR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_suit_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_SUIT_ID_OFFSET))(this);
		}

		::System::UInt32 get_step()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_STEP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean icon_cloth_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_ICON_CLOTH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatePlayerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerCfg, ::miHoYo::HYG::ExcelData::BCreatePlayerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_nodispatchitem()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG_GET_NODISPATCHITEM_OFFSET))(this);
		}
	};
}

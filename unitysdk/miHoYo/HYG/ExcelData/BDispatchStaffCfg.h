#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_DISPATCHSTAFFTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7199E50)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_DISPATCHSTAFFTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x719A750)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7199CE0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71998C0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x719A3C0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_CHOICEPOLICY_OFFSET UNITYSDK_OFFSET(0x7199DB0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_DISPATCHSTAFFCOUNT_OFFSET UNITYSDK_OFFSET(0x7199C40)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_DISPATCHSTAFFTAG_OFFSET UNITYSDK_OFFSET(0x7199BF0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x719A050)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_SPINTERACTIONID_OFFSET UNITYSDK_OFFSET(0x7199820)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x719A3B0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7199A50)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71997A0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7199C30)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x719A510)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7199630)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x719A5E0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7199F80)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7199A60)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7199990)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x719A0F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDispatchStaffCfg_TypeDefinitionIndex = 36285;

	struct alignas(4) BDispatchStaffCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDispatchStaffCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchStaffCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchStaffCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchStaffCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_spinteractionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_SPINTERACTIONID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDispatchStaffCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchStaffCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_dispatchstafftag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_DISPATCHSTAFFTAG_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_dispatchstaffcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_DISPATCHSTAFFCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_choicepolicy()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_CHOICEPOLICY_OFFSET))(this);
		}

		::System::Boolean dispatchstafftag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_DISPATCHSTAFFTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDispatchStaffCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchStaffCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchStaffCfg, ::miHoYo::HYG::ExcelData::BDispatchStaffCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDispatchStaffCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchStaffCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDispatchStaffCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchStaffCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchStaffCfg, ::miHoYo::HYG::ExcelData::BDispatchStaffCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDispatchStaffCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchStaffCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchStaffCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchStaffCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean dispatchstafftag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_DISPATCHSTAFFTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHSTAFFCFG_GET___INVALID_OFFSET))(this);
		}
	};
}

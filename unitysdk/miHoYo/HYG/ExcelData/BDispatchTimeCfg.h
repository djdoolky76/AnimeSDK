#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DCC2F0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DCC6B0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DCBCA0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_CFGKEY_OFFSET UNITYSDK_OFFSET(0x7DCB940)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DCBDF0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_SPINTERACTIONID_OFFSET UNITYSDK_OFFSET(0x7DCC610)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x7DCC570)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DCC560)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DCBE90)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DCBC20)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DCC3C0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DCBAB0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DCB9E0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DCC780)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DCC490)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DCC160)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DCC3D0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DCBEA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDispatchTimeCfg_TypeDefinitionIndex = 39291;

	struct alignas(4) BDispatchTimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_cfgkey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_CFGKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDispatchTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchTimeCfg, ::miHoYo::HYG::ExcelData::BDispatchTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDispatchTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDispatchTimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchTimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDispatchTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchTimeCfg, ::miHoYo::HYG::ExcelData::BDispatchTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDispatchTimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchTimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_VALUE_OFFSET))(this);
		}

		::System::UInt32 get_spinteractionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GET_SPINTERACTIONID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDispatchTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHTIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

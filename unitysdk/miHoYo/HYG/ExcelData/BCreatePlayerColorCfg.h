#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74DB230)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74DAB40)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74DB0D0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x74DB020)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET_STEP_OFFSET UNITYSDK_OFFSET(0x74DAF80)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74DB8A0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74DB0C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74DB300)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74DB220)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74DBA20)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74DB700)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74DB8B0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74DB7D0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74DAEB0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74DB380)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74DB440)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74DBB90)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74DAC10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerColorCfg_TypeDefinitionIndex = 37800;

	struct alignas(4) BCreatePlayerColorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET_COLORID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_step()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET_STEP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1201F449943CDAB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1201F449943CDAB, FA2DC7BEF762974A);
		}
	};
}

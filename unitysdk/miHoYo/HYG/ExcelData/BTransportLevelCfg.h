#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7248B10)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7249F40)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7249320)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x72491D0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7249130)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET_POINTID_OFFSET UNITYSDK_OFFSET(0x7248C60)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0x7248A70)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7249540)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7249F30)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7248BE0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7249960)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72497F0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7249470)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7249E60)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7249970)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7248FA0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x72489B0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7249AE0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7249550)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7248D00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTransportLevelCfg_TypeDefinitionIndex = 36676;

	struct alignas(4) BTransportLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_roomid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET_ROOMID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_pointid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET_POINTID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTransportLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfg, ::miHoYo::HYG::ExcelData::BTransportLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTransportLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET_ID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTransportLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTransportLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BTransportLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 E582384CC6B4B0A3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportLevelCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, E582384CC6B4B0A3, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTransportLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportLevelCfg, ::miHoYo::HYG::ExcelData::BTransportLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTLEVELCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

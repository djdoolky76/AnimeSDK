#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65289A0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6528DD0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6528A70)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x65281B0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_DESTTYPE_OFFSET UNITYSDK_OFFSET(0x6528D30)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65286A0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6528750)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6528990)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6528740)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6528130)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65288C0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6528EA0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65287F0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6528BC0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6528060)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6528510)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65288D0)
#define MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6528250)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTransportAnchorCfg_TypeDefinitionIndex = 30103;

	struct alignas(4) BTransportAnchorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTransportAnchorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportAnchorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportAnchorCfg, ::miHoYo::HYG::ExcelData::BTransportAnchorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_configid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_CONFIGID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTransportAnchorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportAnchorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_SCENEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTransportAnchorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTransportAnchorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportAnchorCfg, ::miHoYo::HYG::ExcelData::BTransportAnchorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BTransportAnchorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTransportAnchorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTransportAnchorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportAnchorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportAnchorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportAnchorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_desttype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_DESTTYPE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTransportAnchorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportAnchorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTransportAnchorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTransportAnchorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTRANSPORTANCHORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

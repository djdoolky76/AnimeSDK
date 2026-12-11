#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D492F0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D49940)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D49B80)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET_COMPLICATEDDROPID_OFFSET UNITYSDK_OFFSET(0x7D49AE0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D49470)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D49460)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D49450)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D493C0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D49440)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D49A10)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D49510)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D49DA0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D49CD0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D490A0)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D49230)
#define MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D49680)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDropMappingCfg_TypeDefinitionIndex = 38964;

	struct alignas(4) BDropMappingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BDropMappingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropMappingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDropMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDropMappingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropMappingCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDropMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfg, ::miHoYo::HYG::ExcelData::BDropMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_complicateddropid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GET_COMPLICATEDDROPID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDropMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfg, ::miHoYo::HYG::ExcelData::BDropMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDropMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPMAPPINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

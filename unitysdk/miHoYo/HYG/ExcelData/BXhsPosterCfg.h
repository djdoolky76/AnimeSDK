#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_BGCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x739CF50)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_BGCOLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x739CB60)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x739D8C0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x739DA50)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x739D770)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x739CAC0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_BGCOLOR_OFFSET UNITYSDK_OFFSET(0x739C910)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x739D4D0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_PATH_OFFSET UNITYSDK_OFFSET(0x739CCF0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x739C950)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x739CEB0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x739DB20)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x739D6A0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x739C890)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x739CEA0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x739CC20)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x739C720)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x739CD30)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x739C9F0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_PATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x739D570)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_PATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x739D6B0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x739D340)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x739D990)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x739D080)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsPosterCfg_TypeDefinitionIndex = 37122;

	struct alignas(4) BXhsPosterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsPosterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_bgcolor()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_BGCOLOR_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_RANK_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsPosterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsPosterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfg, ::miHoYo::HYG::ExcelData::BXhsPosterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Boolean bgcolor_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_BGCOLOR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsPosterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsPosterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfg, ::miHoYo::HYG::ExcelData::BXhsPosterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_path()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_PATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsPosterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean bgcolor_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_BGCOLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BXhsPosterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsPosterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean path_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_PATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean path_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_PATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsPosterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsPosterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFG_GET_ID_OFFSET))(this);
		}
	};
}

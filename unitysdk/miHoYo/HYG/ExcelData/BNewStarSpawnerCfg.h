#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E7C00)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67E7740)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x67E7E00)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x67E7810)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x67E7A90)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67E7D60)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x67E7950)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_TEXTID_DESC_OFFSET UNITYSDK_OFFSET(0x67E78D0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x67E7A10)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67E8020)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67E7D50)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67E7CD0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67E7B30)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E81A0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67E7F50)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E8760)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67E8030)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67E85D0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x67E7B40)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67E8310)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewStarSpawnerCfg_TypeDefinitionIndex = 26609;

	struct alignas(4) BNewStarSpawnerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_NAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_desc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_TEXTID_DESC_OFFSET))(this);
		}

		::System::UInt32 get_entityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_ENTITYID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ECC79A2A91117FDC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ECC79A2A91117FDC, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg, ::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarSpawnerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARSPAWNERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C2E40)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70C3BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70C3010)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_ID1_OFFSET UNITYSDK_OFFSET(0x70C3950)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_ID2_OFFSET UNITYSDK_OFFSET(0x70C2F70)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x70C2F30)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x70C3160)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70C3EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70C2F20)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70C2DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70C2F10)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C39F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70C3B20)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70C3CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70C32D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70C3D80)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70C3200)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70C37C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG___INIT_OFFSET UNITYSDK_OFFSET(0x70C3440)
#define MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70C3500)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCSCMiTaiTopicCfg_TypeDefinitionIndex = 35743;

	struct alignas(4) BNPCSCMiTaiTopicCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_ID2_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_ID1_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg, ::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCMITAITOPICCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}

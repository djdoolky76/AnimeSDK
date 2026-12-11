#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A5B20)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74A5BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74A5D90)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_COOKRECIPEID_OFFSET UNITYSDK_OFFSET(0x74A5FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_COUPLEOUTFITSID_OFFSET UNITYSDK_OFFSET(0x74A62D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_NPCATLNAME_OFFSET UNITYSDK_OFFSET(0x74A60F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x74A5750)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x74A6050)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74A5CC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74A57F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74A5AA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74A6130)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_NPCATLNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A5800)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_NPCATLNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74A6210)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74A6370)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74A6140)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74A5EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74A5930)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74A5680)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG___INIT_OFFSET UNITYSDK_OFFSET(0x74A5CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74A53C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSpecialSourceCfg_TypeDefinitionIndex = 37672;

	struct alignas(4) BNpcSpecialSourceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean npcatlname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_NPCATLNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_cookrecipeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_COOKRECIPEID_OFFSET))(this);
		}

		::System::UInt32 get_reactionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_REACTIONID_OFFSET))(this);
		}

		::System::String* get_npcatlname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_NPCATLNAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg, ::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean npcatlname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_NPCATLNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_coupleoutfitsid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_GET_COUPLEOUTFITSID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPECIALSOURCECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

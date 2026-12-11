#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_EMOTIONNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F9DF30)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_EMOTIONNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6F9D580)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F9E060)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F9E5E0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6F9D640)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0x6F9D790)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_EMOTIONNAME_OFFSET UNITYSDK_OFFSET(0x6F9DA90)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_FAVOR_OFFSET UNITYSDK_OFFSET(0x6F9E1B0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6F9E3D0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x6F9E6C0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F9E3C0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F9DA80)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F9E130)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F9E6B0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F9E250)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F9DAD0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F9E470)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F9DE60)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F9D830)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6F9D9C0)
#define MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6F9DBA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEmotionSetCfg_TypeDefinitionIndex = 35124;

	struct alignas(4) BEmotionSetCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean emotionname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_EMOTIONNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetMainKey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEmotionSetCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEmotionSetCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_emotionid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_EMOTIONID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_emotionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_EMOTIONNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEmotionSetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEmotionSetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfg, ::miHoYo::HYG::ExcelData::BEmotionSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEmotionSetCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::Int32 B6FD254DA2EF6CA7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEmotionSetCfg(*)(::System::Int32, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B6FD254DA2EF6CA7, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEmotionSetCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEmotionSetCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfg, ::miHoYo::HYG::ExcelData::BEmotionSetCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean emotionname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_EMOTIONNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_favor()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_FAVOR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEmotionSetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_PRIORITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEmotionSetCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmotionSetCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTIONSETCFG_GET_WEIGHT_OFFSET))(this);
		}
	};
}

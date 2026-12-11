#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A55730)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A56BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A564F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_CAPTIONCOND_OFFSET UNITYSDK_OFFSET(0x6A55690)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_CAPTIONID_OFFSET UNITYSDK_OFFSET(0x6A55E50)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_CAPTIONTIME_OFFSET UNITYSDK_OFFSET(0x6A555F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_ISIMPORTANT_OFFSET UNITYSDK_OFFSET(0x6A56450)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6A56650)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTCAPTION_OFFSET UNITYSDK_OFFSET(0x6A569D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTNPCID_OFFSET UNITYSDK_OFFSET(0x6A56B30)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTRANGE_OFFSET UNITYSDK_OFFSET(0x6A55EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTRATE_OFFSET UNITYSDK_OFFSET(0x6A55550)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTTYPE_OFFSET UNITYSDK_OFFSET(0x6A56180)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_STEPID_OFFSET UNITYSDK_OFFSET(0x6A55CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_TALKERID_OFFSET UNITYSDK_OFFSET(0x6A55D70)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_TEXT1_OFFSET UNITYSDK_OFFSET(0x6A56410)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_TEXT2_OFFSET UNITYSDK_OFFSET(0x6A55E10)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x6A56CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A56D40)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A56D50)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A55800)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A56640)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A56D60)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A56860)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A566F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A55480)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A56220)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A56A70)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A55F90)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A56350)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A55B40)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A560C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A55880)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCaptionCfg_TypeDefinitionIndex = 33012;

	struct alignas(4) BNpcCaptionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCaptionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCaptionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfg, ::miHoYo::HYG::ExcelData::BNpcCaptionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_reactrate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTRATE_OFFSET))(this);
		}

		::System::Int32 get_captiontime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_CAPTIONTIME_OFFSET))(this);
		}

		::System::UInt32 get_captioncond()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_CAPTIONCOND_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcCaptionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F458DF4DD115690D, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCaptionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F458DF4DD115690D, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_talkerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_TALKERID_OFFSET))(this);
		}

		::System::String* get_text2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_TEXT2_OFFSET))(this);
		}

		::System::UInt32 get_captionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_CAPTIONID_OFFSET))(this);
		}

		::System::Int32 get_reactrange()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTRANGE_OFFSET))(this);
		}

		::System::Boolean text2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCaptionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCaptionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_reacttype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTTYPE_OFFSET))(this);
		}

		::System::Boolean text1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean text2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT2_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_text1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_TEXT1_OFFSET))(this);
		}

		::System::Int32 get_isimportant()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_ISIMPORTANT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_stepid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_STEPID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_PRIORITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCaptionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCaptionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCaptionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_reactcaption()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTCAPTION_OFFSET))(this);
		}

		::System::Boolean text1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_TEXT1_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_reactnpcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_REACTNPCID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_weight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET_WEIGHT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCaptionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCaptionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCaptionCfg, ::miHoYo::HYG::ExcelData::BNpcCaptionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCAPTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

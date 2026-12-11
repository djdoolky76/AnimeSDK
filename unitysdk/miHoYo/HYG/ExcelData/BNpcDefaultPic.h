#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_DEFAULTPICPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A083F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_DEFAULTPICPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A08810)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A086C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A089A0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A082A0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET_DEFAULTPICPATH_OFFSET UNITYSDK_OFFSET(0x6A07D60)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A081F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A08A70)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A08520)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A08790)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A08290)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A08A80)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A088D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A08BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A08530)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A08060)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC___INIT_OFFSET UNITYSDK_OFFSET(0x6A08600)
#define MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A07DA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDefaultPic_TypeDefinitionIndex = 32802;

	struct alignas(4) BNpcDefaultPic
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_defaultpicpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET_DEFAULTPICPATH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcDefaultPic __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDefaultPic(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean defaultpicpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_DEFAULTPICPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDefaultPic EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDefaultPic B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDefaultPic, ::miHoYo::HYG::ExcelData::BNpcDefaultPic))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcDefaultPic __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDefaultPic(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean defaultpicpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_DEFAULTPICPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDefaultPic EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDefaultPic B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDefaultPic, ::miHoYo::HYG::ExcelData::BNpcDefaultPic))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDefaultPic EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDefaultPic> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDefaultPic, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDefaultPic>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDefaultPic EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDefaultPic> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDefaultPic, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDefaultPic>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDEFAULTPIC_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

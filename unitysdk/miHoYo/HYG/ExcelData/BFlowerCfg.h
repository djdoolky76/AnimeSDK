#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6747130)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FAILUREFRAGMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6746980)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FAILUREFRAGMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6747480)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FLOWERCONVERT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6746B60)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FLOWERCONVERT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67472E0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67473B0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6746680)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_CANDYEGRADIENT_OFFSET UNITYSDK_OFFSET(0x6747200)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_COST_OFFSET UNITYSDK_OFFSET(0x6746AB0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_FAILUREFRAGMENT_OFFSET UNITYSDK_OFFSET(0x6746E90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_FLOWERCONVERT_OFFSET UNITYSDK_OFFSET(0x67467D0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x67465E0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_REMARK_OFFSET UNITYSDK_OFFSET(0x67472A0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x67473A0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6746C90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6746560)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6746B50)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6747060)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67463F0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6746ED0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6746810)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_REMARK_EQUALS_OFFSET UNITYSDK_OFFSET(0x6746CA0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG_REMARK_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6746DD0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6747800)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6746FA0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6747540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFlowerCfg_TypeDefinitionIndex = 31379;

	struct alignas(4) BFlowerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFlowerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_flowerconvert()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_FLOWERCONVERT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFlowerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean failurefragment_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FAILUREFRAGMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_cost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_COST_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean flowerconvert_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FLOWERCONVERT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean remark_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_REMARK_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean remark_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_REMARK_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_failurefragment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_FAILUREFRAGMENT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFlowerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfg, ::miHoYo::HYG::ExcelData::BFlowerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFlowerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerCfg, ::miHoYo::HYG::ExcelData::BFlowerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_candyegradient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_CANDYEGRADIENT_OFFSET))(this);
		}

		::System::String* get_remark()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET_REMARK_OFFSET))(this);
		}

		::System::Boolean flowerconvert_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FLOWERCONVERT_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean failurefragment_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_FAILUREFRAGMENT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFlowerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFlowerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}

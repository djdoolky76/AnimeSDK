#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66FEA50)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66FECC0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66FDE80)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET_HAIRVARIANTPOSTFIX_OFFSET UNITYSDK_OFFSET(0x66FF070)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66FDFD0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET_SOCKETNAME_OFFSET UNITYSDK_OFFSET(0x66FF030)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66FECB0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66FEA40)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66FE9C0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66FEB20)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_HAIRVARIANTPOSTFIX_EQUALS_OFFSET UNITYSDK_OFFSET(0x66FE720)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_HAIRVARIANTPOSTFIX_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66FEB30)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66FEEC0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66FE070)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66FE850)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66FE140)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_SOCKETNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x66FED90)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_SOCKETNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66FE660)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66FE4D0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66FEBF0)
#define MIHOYO_HYG_EXCELDATA_BHEADWEARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66FE210)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHeadWearCfg_TypeDefinitionIndex = 31198;

	struct alignas(4) BHeadWearCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHeadWearCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHeadWearCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfg, ::miHoYo::HYG::ExcelData::BHeadWearCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHeadWearCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHeadWearCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfg, ::miHoYo::HYG::ExcelData::BHeadWearCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BHeadWearCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHeadWearCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean socketname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_SOCKETNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean hairvariantpostfix_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_HAIRVARIANTPOSTFIX_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHeadWearCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean hairvariantpostfix_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_HAIRVARIANTPOSTFIX_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHeadWearCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHeadWearCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean socketname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_SOCKETNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHeadWearCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHeadWearCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHeadWearCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_socketname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET_SOCKETNAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_hairvariantpostfix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHEADWEARCFG_GET_HAIRVARIANTPOSTFIX_OFFSET))(this);
		}
	};
}

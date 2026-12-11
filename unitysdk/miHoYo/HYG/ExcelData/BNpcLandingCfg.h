#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C91180)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C91F70)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C912D0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_ENCOUNTERREWARDID_OFFSET UNITYSDK_OFFSET(0x6C92220)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_LANDINGCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x6C91E60)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C91420)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_WISHREWARDFAVOR_OFFSET UNITYSDK_OFFSET(0x6C92170)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C92210)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C918B0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C91250)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C917E0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_LANDINGCONDITIONTREE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C92040)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_LANDINGCONDITIONTREE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C917F0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C91EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C91CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C918C0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C91710)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C914C0)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C91650)
#define MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C91A30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcLandingCfg_TypeDefinitionIndex = 34071;

	struct alignas(4) BNpcLandingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcLandingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLandingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcLandingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcLandingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLandingCfg, ::miHoYo::HYG::ExcelData::BNpcLandingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean landingconditiontree_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_LANDINGCONDITIONTREE_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_npccfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcLandingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLandingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLandingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLandingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcLandingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F4281ECD5238E3B1, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLandingCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F4281ECD5238E3B1, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcLandingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLandingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLandingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLandingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_landingconditiontree()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_LANDINGCONDITIONTREE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcLandingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcLandingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLandingCfg, ::miHoYo::HYG::ExcelData::BNpcLandingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean landingconditiontree_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_LANDINGCONDITIONTREE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_wishrewardfavor()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_WISHREWARDFAVOR_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_encounterrewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLANDINGCFG_GET_ENCOUNTERREWARDID_OFFSET))(this);
		}
	};
}

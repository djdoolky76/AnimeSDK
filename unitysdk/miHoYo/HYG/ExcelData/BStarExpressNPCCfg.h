#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_BADCOMMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6646590)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_BADCOMMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6646770)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6645B50)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6646400)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6646870)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_BADCOMMENT_OFFSET UNITYSDK_OFFSET(0x6646230)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_GOODCOMMENT_OFFSET UNITYSDK_OFFSET(0x6646C80)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66466C0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_NPCNAME_OFFSET UNITYSDK_OFFSET(0x6646830)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_PICKDES_OFFSET UNITYSDK_OFFSET(0x6645FB0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6646760)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6645EE0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6645C20)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6645E10)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GOODCOMMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6646DF0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GOODCOMMENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66464D0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_NPCNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6646CC0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_NPCNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6645EF0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6646160)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6645FF0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6646270)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6645CA0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_PICKDES_EQUALS_OFFSET UNITYSDK_OFFSET(0x66469C0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_PICKDES_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6645E20)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6646AF0)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6646340)
#define MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6646F20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarExpressNPCCfg_TypeDefinitionIndex = 30809;

	struct alignas(4) BStarExpressNPCCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean pickdes_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_PICKDES_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean npcname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_NPCNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_pickdes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_PICKDES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarExpressNPCCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_badcomment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_BADCOMMENT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarExpressNPCCfg, ::miHoYo::HYG::ExcelData::BStarExpressNPCCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean goodcomment_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GOODCOMMENT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean badcomment_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_BADCOMMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean badcomment_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_BADCOMMENT_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_npcname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_NPCNAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean pickdes_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_PICKDES_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarExpressNPCCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressNPCCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_goodcomment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET_GOODCOMMENT_OFFSET))(this);
		}

		::System::Boolean npcname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_NPCNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean goodcomment_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GOODCOMMENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStarExpressNPCCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressNPCCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTAREXPRESSNPCCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}

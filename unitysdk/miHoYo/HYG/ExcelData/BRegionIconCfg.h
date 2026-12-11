#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BIGICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6566670)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BIGICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6566BA0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BOARDICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6567A40)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BOARDICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6567600)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6566C60)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65672D0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65670E0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_BIGICON_OFFSET UNITYSDK_OFFSET(0x6567BD0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_BOARDICON_OFFSET UNITYSDK_OFFSET(0x6566F70)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_FLOWERPOOLID_OFFSET UNITYSDK_OFFSET(0x65665D0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6567230)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_REGIONNAME_OFFSET UNITYSDK_OFFSET(0x6566A60)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_SMALLICON_OFFSET UNITYSDK_OFFSET(0x6567B70)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_TEXTID_REGIONNAME_OFFSET UNITYSDK_OFFSET(0x6566B20)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6567BB0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65667A0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65669E0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6567BC0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6567530)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6566D30)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6566EA0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6566870)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_SMALLICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6566FB0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_SMALLICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6567980)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65673A0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65667B0)
#define MIHOYO_HYG_EXCELDATA_BREGIONICONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65676C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRegionIconCfg_TypeDefinitionIndex = 30251;

	struct alignas(4) BRegionIconCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_flowerpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_FLOWERPOOLID_OFFSET))(this);
		}

		::System::Boolean bigicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BIGICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRegionIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRegionIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRegionIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRegionIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_regionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_REGIONNAME_OFFSET))(this);
		}

		::System::Boolean bigicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BIGICON_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_regionname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_TEXTID_REGIONNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRegionIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRegionIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRegionIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRegionIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRegionIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRegionIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRegionIconCfg, ::miHoYo::HYG::ExcelData::BRegionIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_boardicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_BOARDICON_OFFSET))(this);
		}

		::System::Boolean smallicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_SMALLICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_regionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_REGIONID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRegionIconCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRegionIconCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRegionIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRegionIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRegionIconCfg, ::miHoYo::HYG::ExcelData::BRegionIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean boardicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BOARDICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRegionIconCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EC6CECAE0EBDA1E8, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRegionIconCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EC6CECAE0EBDA1E8, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean smallicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_SMALLICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean boardicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_BOARDICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_smallicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_SMALLICON_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_bigicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREGIONICONCFG_GET_BIGICON_OFFSET))(this);
		}
	};
}

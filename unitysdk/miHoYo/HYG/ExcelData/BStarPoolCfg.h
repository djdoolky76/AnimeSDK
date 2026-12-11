#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6541000)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65420F0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6541B10)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6542560)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6542020)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6541A30)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65412E0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x65421B0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6541FE0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_MAPNNUMBERED_OFFSET UNITYSDK_OFFSET(0x65421F0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_POOLTYPE_OFFSET UNITYSDK_OFFSET(0x6541C40)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_STARPOOLICON_OFFSET UNITYSDK_OFFSET(0x65418C0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_STARPOOLID_OFFSET UNITYSDK_OFFSET(0x6541430)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_STARPOOLNAME_OFFSET UNITYSDK_OFFSET(0x6541780)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_TEXTID_STARPOOLNAME_OFFSET UNITYSDK_OFFSET(0x6541840)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6542290)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6541130)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6541640)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6541B00)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6541E70)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6541210)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65414D0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6541140)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_STARPOOLICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6541900)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_STARPOOLICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6540F40)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6541CE0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65416C0)
#define MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65422A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarPoolCfg_TypeDefinitionIndex = 30153;

	struct alignas(4) BStarPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean starpoolicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_STARPOOLICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarPoolCfg, ::miHoYo::HYG::ExcelData::BStarPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarPoolCfg, ::miHoYo::HYG::ExcelData::BStarPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_starpoolname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_STARPOOLNAME_OFFSET))(this);
		}

		::System::String* get_starpoolicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_STARPOOLICON_OFFSET))(this);
		}

		::System::Boolean starpoolicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_STARPOOLICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_starpoolname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_TEXTID_STARPOOLNAME_OFFSET))(this);
		}

		::System::Int32 get_pooltype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_POOLTYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_starpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_STARPOOLID_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Int32 get_mapnnumbered()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET_MAPNNUMBERED_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStarPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E6856319AC690D27, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E6856319AC690D27, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPOOLCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}
	};
}

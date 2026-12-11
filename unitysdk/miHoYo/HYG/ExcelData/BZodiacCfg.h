#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DFD120)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DFCE10)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DFC410)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DFC360)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_IMPRESSION1_OFFSET UNITYSDK_OFFSET(0x7DFD570)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_IMPRESSION2_OFFSET UNITYSDK_OFFSET(0x7DFC9B0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_ZODIACNAME_OFFSET UNITYSDK_OFFSET(0x7DFD0E0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_ZODIACPREFAB_OFFSET UNITYSDK_OFFSET(0x7DFCDD0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DFCA50)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DFC400)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DFCD50)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DFD560)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DFCEE0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DFCBE0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DFD3F0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DFD320)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DFCFB0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DFCA60)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACPREFAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DFD1F0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACPREFAB_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DFD610)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DFC820)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DFCB20)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DFC560)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BZodiacCfg_TypeDefinitionIndex = 39393;

	struct alignas(4) BZodiacCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BZodiacCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BZodiacCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_impression2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_IMPRESSION2_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean zodiacname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BZodiacCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BZodiacCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BZodiacCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_zodiacprefab()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_ZODIACPREFAB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BZodiacCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZodiacCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfg, ::miHoYo::HYG::ExcelData::BZodiacCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean zodiacname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_zodiacname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_ZODIACNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean zodiacprefab_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACPREFAB_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BZodiacCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZodiacCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfg, ::miHoYo::HYG::ExcelData::BZodiacCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BZodiacCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_impression1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_GET_IMPRESSION1_OFFSET))(this);
		}

		::System::Boolean zodiacprefab_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFG_ZODIACPREFAB_IS_EMPTY_OFFSET))(this);
		}
	};
}

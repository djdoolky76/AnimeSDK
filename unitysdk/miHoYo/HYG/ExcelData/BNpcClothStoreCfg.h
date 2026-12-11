#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEANIM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6483D20)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEANIM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64838F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x64839B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6483010)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6483C50)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64830F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6483E50)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_CLOTHTYPEANIM_OFFSET UNITYSDK_OFFSET(0x64835B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_CLOTHTYPEICON_OFFSET UNITYSDK_OFFSET(0x6483FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6482DE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6483FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_SHELFNUM_OFFSET UNITYSDK_OFFSET(0x6482E80)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x6482EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x64830E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6483FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6482B10)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x64830D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6483AE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6482F40)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6483780)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64835F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_SHELFNUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6483480)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_SHELFNUM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64836C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6482B90)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6482D20)
#define MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x64831C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcClothStoreCfg_TypeDefinitionIndex = 29683;

	struct alignas(4) BNpcClothStoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcClothStoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcClothStoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_shelfnum()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_SHELFNUM_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcClothStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg, ::miHoYo::HYG::ExcelData::BNpcClothStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean clothtypeicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcClothStoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcClothStoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean shelfnum_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_SHELFNUM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_clothtypeanim()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_CLOTHTYPEANIM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcClothStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg, ::miHoYo::HYG::ExcelData::BNpcClothStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean shelfnum_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_SHELFNUM_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcClothStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcClothStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean clothtypeanim_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEANIM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean clothtypeicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcClothStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcClothStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcClothStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean clothtypeanim_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_CLOTHTYPEANIM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_clothtypeicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_CLOTHTYPEICON_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG_GET_NAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCLOTHSTORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A0C40)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x709FA30)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70A0AF0)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0x709FF90)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0x709FED0)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_LUKACATEGORYICON_OFFSET UNITYSDK_OFFSET(0x70A0040)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_TEXTID_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0x709FBE0)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70A0D10)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70A0030)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70A0440)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x709FB00)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_LUKACATEGORYICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A0630)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_LUKACATEGORYICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70A0080)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70A02D0)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x709FB10)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70A0760)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70A04C0)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70A0140)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x709FE10)
#define MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70A0830)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLukaCategoryCfg_TypeDefinitionIndex = 35693;

	struct alignas(4) BLukaCategoryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLukaCategoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLukaCategoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLukaCategoryCfg, ::miHoYo::HYG::ExcelData::BLukaCategoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_effectname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_TEXTID_EFFECTNAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_effectname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_EFFECTNAME_OFFSET))(this);
		}

		::System::UInt32 get_effectid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_EFFECTID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_lukacategoryicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET_LUKACATEGORYICON_OFFSET))(this);
		}

		::System::Boolean lukacategoryicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_LUKACATEGORYICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLukaCategoryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLukaCategoryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLukaCategoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLukaCategoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLukaCategoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLukaCategoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLukaCategoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLukaCategoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLukaCategoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLukaCategoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean lukacategoryicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_LUKACATEGORYICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLukaCategoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLukaCategoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLukaCategoryCfg, ::miHoYo::HYG::ExcelData::BLukaCategoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLukaCategoryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B9C612DBECA35D89, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLukaCategoryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B9C612DBECA35D89, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLUKACATEGORYCFG_GET___BB_OFFSET))(this);
		}
	};
}

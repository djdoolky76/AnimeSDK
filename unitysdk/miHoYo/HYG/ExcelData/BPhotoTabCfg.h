#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81FFA80)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81FF0B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81FEC70)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_DATASORTING_OFFSET UNITYSDK_OFFSET(0x81FEB00)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_PHOTOTABICON_OFFSET UNITYSDK_OFFSET(0x81FF570)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_PHOTOTABID_OFFSET UNITYSDK_OFFSET(0x81FEDC0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_PHOTOTABNAME_OFFSET UNITYSDK_OFFSET(0x81FF5C0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_TEXTID_PHOTOTABNAME_OFFSET UNITYSDK_OFFSET(0x81FF680)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81FF710)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81FF700)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81FF890)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81FF5B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81FFB50)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81FF910)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81FF720)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81FEBA0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_PHOTOTABICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x81FF440)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_PHOTOTABICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81FEA40)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81FEE60)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81FEFF0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81FF180)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPhotoTabCfg_TypeDefinitionIndex = 28276;

	struct alignas(4) BPhotoTabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean phototabicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_PHOTOTABICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_datasorting()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_DATASORTING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPhotoTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoTabCfg, ::miHoYo::HYG::ExcelData::BPhotoTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPhotoTabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoTabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPhotoTabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FDDD34FBDF7866FE, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoTabCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FDDD34FBDF7866FE, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean phototabicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_PHOTOTABICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_phototabicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_PHOTOTABICON_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_phototabname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_PHOTOTABNAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___BB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_phototabname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_TEXTID_PHOTOTABNAME_OFFSET))(this);
		}

		::System::UInt32 get_phototabid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET_PHOTOTABID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPhotoTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPhotoTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPhotoTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoTabCfg, ::miHoYo::HYG::ExcelData::BPhotoTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOTABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

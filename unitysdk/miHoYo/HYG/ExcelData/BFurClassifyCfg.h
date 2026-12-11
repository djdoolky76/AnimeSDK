#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D8E90)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_FSTICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D8D60)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_FSTICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82D9C10)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82D8890)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82D8960)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_FSTCLASSIFY_OFFSET UNITYSDK_OFFSET(0x82D9CE0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_FSTICON_OFFSET UNITYSDK_OFFSET(0x82D8FE0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_FSTNAME_OFFSET UNITYSDK_OFFSET(0x82D8B50)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_SECCLASSIFY_OFFSET UNITYSDK_OFFSET(0x82D9190)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_SECICON_OFFSET UNITYSDK_OFFSET(0x82D8710)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_SECNAME_OFFSET UNITYSDK_OFFSET(0x82D8750)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_TEXTID_FSTNAME_OFFSET UNITYSDK_OFFSET(0x82D8C10)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_TEXTID_SECNAME_OFFSET UNITYSDK_OFFSET(0x82D8810)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_TEXTID_THIRDNAME_OFFSET UNITYSDK_OFFSET(0x82D93E0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_THIRDCLASSIFY_OFFSET UNITYSDK_OFFSET(0x82D8AB0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_THIRDNAME_OFFSET UNITYSDK_OFFSET(0x82D9D80)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82D93C0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82D9CD0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82D8F60)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82D93D0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82D92F0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82D9020)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82D9970)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82D8C90)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_SECICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D9AE0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_SECICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82D9230)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82D9460)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82D95F0)
#define MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82D96B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurClassifyCfg_TypeDefinitionIndex = 28743;

	struct alignas(4) BFurClassifyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_secicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_SECICON_OFFSET))(this);
		}

		::System::String* get_secname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_SECNAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_fstname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_FSTNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurClassifyCfg, ::miHoYo::HYG::ExcelData::BFurClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_secname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_TEXTID_SECNAME_OFFSET))(this);
		}

		::System::Boolean fsticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_FSTICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_fsticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_FSTICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_secclassify()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_SECCLASSIFY_OFFSET))(this);
		}

		::System::Boolean secicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_SECICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurClassifyCfg, ::miHoYo::HYG::ExcelData::BFurClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_thirdname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_TEXTID_THIRDNAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurClassifyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurClassifyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFurClassifyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AE8B30EA7CAEE7B9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurClassifyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AE8B30EA7CAEE7B9, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean secicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_SECICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean fsticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_FSTICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_thirdclassify()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_THIRDCLASSIFY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_fstname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_TEXTID_FSTNAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_fstclassify()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_FSTCLASSIFY_OFFSET))(this);
		}

		::System::String* get_thirdname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURCLASSIFYCFG_GET_THIRDNAME_OFFSET))(this);
		}
	};
}

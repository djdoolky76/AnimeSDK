#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D280A0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D27810)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D281F0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_DEFAULTOUTFITS_OFFSET UNITYSDK_OFFSET(0x7D28350)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_FSTID_OFFSET UNITYSDK_OFFSET(0x7D27C80)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7D27D20)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x7D278E0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D28340)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D287B0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D28170)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D286D0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D286E0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D28560)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D283F0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D27960)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D27A30)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D27BC0)
#define MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D27DE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFstClassifyCfg_TypeDefinitionIndex = 38875;

	struct alignas(4) BFstClassifyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFstClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFstClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFstClassifyCfg, ::miHoYo::HYG::ExcelData::BFstClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFstClassifyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFstClassifyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_fstid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_FSTID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFstClassifyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B596FE3B098554BE, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFstClassifyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B596FE3B098554BE, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_defaultoutfits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET_DEFAULTOUTFITS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFstClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFstClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFstClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFstClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFstClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFstClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFstClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFstClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFstClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFstClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFstClassifyCfg, ::miHoYo::HYG::ExcelData::BFstClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFSTCLASSIFYCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

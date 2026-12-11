#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C1560)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65C1E10)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65C1150)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x65C1410)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_HABITKIND_OFFSET UNITYSDK_OFFSET(0x65C2050)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65C12A0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_TEXTID_CONTENT_OFFSET UNITYSDK_OFFSET(0x65C14D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65C1550)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65C1140)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65C1630)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65C1900)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65C1EE0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65C1340)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65C1A80)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65C1910)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65C16B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x65C1840)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65C1B50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryRiddlesTemplateCfg_TypeDefinitionIndex = 30473;

	struct alignas(4) BGalleryRiddlesTemplateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_CONTENT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_content()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_TEXTID_CONTENT_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_habitkind()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFG_GET_HABITKIND_OFFSET))(this);
		}
	};
}

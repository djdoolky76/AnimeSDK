#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x640AAD0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x640A1F0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x640A0E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_MODELREPLACE_OFFSET UNITYSDK_OFFSET(0x640ADC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_MODELSCALE_OFFSET UNITYSDK_OFFSET(0x6409D00)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x640AD20)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0x640A1B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x640AF30)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x640ABA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6409D40)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x640A0D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELREPLACE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6409BD0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELREPLACE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6409DC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELSCALE_EQUALS_OFFSET UNITYSDK_OFFSET(0x640A830)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELSCALE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x640A6A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x640A960)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x640A760)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x640ABB0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x640A2C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_TAGNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x640AE00)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_TAGNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6409E80)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6409F40)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6409B10)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x640A390)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookChooseCfg_TypeDefinitionIndex = 29562;

	struct alignas(4) BCookChooseCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean modelreplace_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELREPLACE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_modelscale()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_MODELSCALE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean modelreplace_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELREPLACE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tagname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_TAGNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookChooseCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookChooseCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___POS_OFFSET))(this);
		}

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookChooseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookChooseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfg, ::miHoYo::HYG::ExcelData::BCookChooseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCookChooseCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* ECDFF94AB9AF034B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookChooseCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ECDFF94AB9AF034B, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean modelscale_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELSCALE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookChooseCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookChooseCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfg, ::miHoYo::HYG::ExcelData::BCookChooseCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean modelscale_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_MODELSCALE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tagname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_TAGNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookChooseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookChooseCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_showtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_SHOWTYPE_OFFSET))(this);
		}

		::System::String* get_modelreplace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET_MODELREPLACE_OFFSET))(this);
		}

		::System::Boolean tagname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_TAGNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFG_GET___BB_OFFSET))(this);
		}
	};
}

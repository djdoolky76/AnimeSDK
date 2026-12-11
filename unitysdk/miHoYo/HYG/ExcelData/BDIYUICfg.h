#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_CFGTYPE_OFFSET UNITYSDK_OFFSET(0x810B140)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x810B9D0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GETCFGTYPE_OFFSET UNITYSDK_OFFSET(0x810B300)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x810B450)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x810B5C0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_CFGTYPELENGTH_OFFSET UNITYSDK_OFFSET(0x810B410)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x810B100)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x810B520)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x810A5D0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x810A690)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_UITYPE_OFFSET UNITYSDK_OFFSET(0x810AB60)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x810B440)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x810AD90)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x810AF10)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x810A5C0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x810A960)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x810AC00)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x810ADA0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x810AA90)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x810AF90)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x810ACC0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x810A710)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG___INIT_OFFSET UNITYSDK_OFFSET(0x810A8A0)
#define MIHOYO_HYG_EXCELDATA_BDIYUICFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x810B710)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDIYUICfg_TypeDefinitionIndex = 27686;

	struct alignas(4) BDIYUICfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_NAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDIYUICfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDIYUICfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDIYUICfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDIYUICfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDIYUICfg, ::miHoYo::HYG::ExcelData::BDIYUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_uitype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_UITYPE_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDIYUICfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDIYUICfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDIYUICfg, ::miHoYo::HYG::ExcelData::BDIYUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDIYUICfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDIYUICfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDIYUICfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDIYUICfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDIYUICfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDIYUICfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDIYUICfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDIYUICfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Int32 cfgtype(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_CFGTYPE_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getcfgtype()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GETCFGTYPE_OFFSET))(this);
		}

		::System::Int32 get_cfgtypeLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_CFGTYPELENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDIYUICfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDIYUICfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIYUICFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

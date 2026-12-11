#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC58C0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FC5490)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FC4BF0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x6FC50A0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FC4D40)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET_VIEWICONPATH_OFFSET UNITYSDK_OFFSET(0x6FC5990)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FC50E0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC53B0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FC4910)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FC4990)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC50F0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC5800)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC5690)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC52E0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC53C0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC47A0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_VIEWICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC5560)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_VIEWICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC5220)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FC49A0)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FC4B30)
#define MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FC4DE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSellSignboardTypeCfg_TypeDefinitionIndex = 35211;

	struct alignas(4) BSellSignboardTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET_ICONPATH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean viewiconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_VIEWICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg, ::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean viewiconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_VIEWICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSellSignboardTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_viewiconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET_VIEWICONPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELLSIGNBOARDTYPECFG_GET_ID_OFFSET))(this);
		}
	};
}

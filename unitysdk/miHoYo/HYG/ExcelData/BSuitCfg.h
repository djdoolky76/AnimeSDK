#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSUITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F2D90)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81F2260)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81F29A0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81F24A0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_SUITDISPLAY_OFFSET UNITYSDK_OFFSET(0x81F2E60)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_SUITMAGIC_OFFSET UNITYSDK_OFFSET(0x81F2330)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_SUITPOSE_OFFSET UNITYSDK_OFFSET(0x81F2BC0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81F2AF0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81F3100)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81F21E0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81F2990)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81F23D0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81F2070)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81F3110)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81F2C00)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F2EA0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITDISPLAY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81F1FB0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITPOSE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F2FD0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITPOSE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81F2CD0)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81F2800)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81F2B00)
#define MIHOYO_HYG_EXCELDATA_BSUITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81F2540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSuitCfg_TypeDefinitionIndex = 28248;

	struct alignas(4) BSuitCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean suitdisplay_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITDISPLAY_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSuitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_suitmagic()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_SUITMAGIC_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSuitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSuitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfg, ::miHoYo::HYG::ExcelData::BSuitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSuitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSuitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_suitpose()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_SUITPOSE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSuitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSuitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfg, ::miHoYo::HYG::ExcelData::BSuitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean suitpose_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITPOSE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_suitdisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET_SUITDISPLAY_OFFSET))(this);
		}

		::System::Boolean suitdisplay_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITDISPLAY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean suitpose_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_SUITPOSE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSuitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

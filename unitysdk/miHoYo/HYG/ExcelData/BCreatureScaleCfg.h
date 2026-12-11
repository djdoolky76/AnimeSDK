#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E260B0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E25C30)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E25040)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E25190)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0x6E24FA0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_MINSIZE_OFFSET UNITYSDK_OFFSET(0x6E25DC0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_MODELSIZE_OFFSET UNITYSDK_OFFSET(0x6E26180)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6E25BF0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_SCALEID_OFFSET UNITYSDK_OFFSET(0x6E26220)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_SIZETOCM_OFFSET UNITYSDK_OFFSET(0x6E25690)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E25230)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E25BE0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E258A0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E260A0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E259E0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E25920)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E25FD0)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E25730)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E25E60)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E25B10)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E25500)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E25D00)
#define MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E25240)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatureScaleCfg_TypeDefinitionIndex = 34727;

	struct alignas(4) BCreatureScaleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_maxsize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_MAXSIZE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCreatureScaleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureScaleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Single get_sizetocm()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_SIZETOCM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatureScaleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureScaleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureScaleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureScaleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatureScaleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatureScaleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureScaleCfg, ::miHoYo::HYG::ExcelData::BCreatureScaleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatureScaleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureScaleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_minsize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_MINSIZE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatureScaleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureScaleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureScaleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatureScaleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatureScaleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatureScaleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatureScaleCfg, ::miHoYo::HYG::ExcelData::BCreatureScaleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single get_modelsize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_MODELSIZE_OFFSET))(this);
		}

		::System::UInt32 get_scaleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATURESCALECFG_GET_SCALEID_OFFSET))(this);
		}
	};
}

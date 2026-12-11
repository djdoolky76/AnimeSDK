#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8057590)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8057DB0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8057E80)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80574F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET_PARAMSTR_OFFSET UNITYSDK_OFFSET(0x8057FD0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x80577E0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8057D90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8057B80)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80573A0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8057DA0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8057420)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8057230)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8057B90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8057880)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_PARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x8057C60)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_PARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8057660)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80579F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8057720)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8058010)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryRiddlesConstantCfg_TypeDefinitionIndex = 40496;

	struct alignas(4) BGalleryRiddlesConstantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean paramstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_PARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean paramstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_PARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_paramstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG_GET_PARAMSTR_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFISHCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F64C0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74F5E40)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74F5460)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F6390)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74F5F10)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_AREA_OFFSET UNITYSDK_OFFSET(0x74F5690)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_GETPATH_OFFSET UNITYSDK_OFFSET(0x74F5650)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x74F5380)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x74F55B0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x74F52F0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_TEXTID_AREA_OFFSET UNITYSDK_OFFSET(0x74F5750)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74F6590)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74F57D0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74F5B00)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74F6140)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74F6220)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74F57E0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74F6150)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74F5FD0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74F58B0)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74F5A40)
#define MIHOYO_HYG_EXCELDATA_BFISHCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74F5B80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFishCfg_TypeDefinitionIndex = 37865;

	struct alignas(4) BFishCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_getpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_GETPATH_OFFSET))(this);
		}

		::System::String* get_area()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_AREA_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFishCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishCfg, ::miHoYo::HYG::ExcelData::BFishCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_area()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_TEXTID_AREA_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFishCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFishCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean getpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GETPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFishCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_ID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET_IDCFG_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFishCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishCfg, ::miHoYo::HYG::ExcelData::BFishCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFishCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean getpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHCFG_GET___BB_OFFSET))(this);
		}
	};
}

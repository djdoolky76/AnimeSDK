#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74EAEC0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74EADF0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74EAC90)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x74EB150)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET_NPCDOORPLATEPATH_OFFSET UNITYSDK_OFFSET(0x74EAC50)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x74EABB0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74EB740)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74EADE0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74EAF90)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74EB010)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x74EB020)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74EB680)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NPCDOORPLATEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x74EB490)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NPCDOORPLATEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74EB5C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74EB820)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74EB750)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74EB260)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74EB190)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74EAA20)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x74EB3D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74EA760)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDoorPlateCfg_TypeDefinitionIndex = 37837;

	struct alignas(4) BNpcDoorPlateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_npcdoorplatepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET_NPCDOORPLATEPATH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean npcdoorplatepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NPCDOORPLATEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean npcdoorplatepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NPCDOORPLATEPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg, ::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDoorPlateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDOORPLATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

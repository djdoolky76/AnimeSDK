#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F9D20)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66FA820)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66FA8F0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66FA3C0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET_MATERIALID_OFFSET UNITYSDK_OFFSET(0x66F9ED0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66F9BD0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66FA810)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66F9BE0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66F9DF0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66FA740)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66FA5D0)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66FA460)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66F9E00)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66FA230)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66F9C60)
#define MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66F9F70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBeachShellCfg_TypeDefinitionIndex = 31189;

	struct alignas(4) BBeachShellCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBeachShellCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBeachShellCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfg, ::miHoYo::HYG::ExcelData::BBeachShellCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_materialid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET_MATERIALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBeachShellCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBeachShellCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBeachShellCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBeachShellCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBeachShellCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBeachShellCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBeachShellCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBeachShellCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBeachShellCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBeachShellCfg, ::miHoYo::HYG::ExcelData::BBeachShellCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEACHSHELLCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

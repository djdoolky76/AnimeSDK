#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E82670)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E830C0)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E82330)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BACKPACKTABSORTING_OFFSET UNITYSDK_OFFSET(0x6E82040)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BAGID_OFFSET UNITYSDK_OFFSET(0x6E82750)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BAGRANK_OFFSET UNITYSDK_OFFSET(0x6E82AF0)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BAGSPACE_OFFSET UNITYSDK_OFFSET(0x6E83020)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E820E0)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0x6E82FE0)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E82740)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E82310)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E825F0)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E82320)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E82C50)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E827F0)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E82480)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E82180)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_UNLOCKCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E83190)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_UNLOCKCONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E82B90)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E82960)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E82250)
#define MIHOYO_HYG_EXCELDATA_BBAGSPACECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E82D20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBagSpaceCfg_TypeDefinitionIndex = 34921;

	struct alignas(4) BBagSpaceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_backpacktabsorting()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BACKPACKTABSORTING_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBagSpaceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagSpaceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagSpaceCfg, ::miHoYo::HYG::ExcelData::BBagSpaceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBagSpaceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagSpaceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagSpaceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagSpaceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_bagid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BAGID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBagSpaceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagSpaceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagSpaceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagSpaceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BBagSpaceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagSpaceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_bagrank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BAGRANK_OFFSET))(this);
		}

		::System::Boolean unlockcondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_UNLOCKCONDITION_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBagSpaceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagSpaceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagSpaceCfg, ::miHoYo::HYG::ExcelData::BBagSpaceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BBagSpaceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagSpaceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_unlockcondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_UNLOCKCONDITION_OFFSET))(this);
		}

		::System::Int32 get_bagspace()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GET_BAGSPACE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean unlockcondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGSPACECFG_UNLOCKCONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA4720)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DA4BE0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DA41E0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6DA43D0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET_SVNRTYPEID_OFFSET UNITYSDK_OFFSET(0x6DA4330)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DA41D0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DA4CB0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DA3F00)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DA4410)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA4AB0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DA4110)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DA3D90)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DA3CC0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DA45B0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DA3F80)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DA4420)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DA4050)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DA47F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSvnrTypeCfg_TypeDefinitionIndex = 26917;

	struct alignas(4) BSvnrTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSvnrTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfg, ::miHoYo::HYG::ExcelData::BSvnrTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSvnrTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSvnrTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfg, ::miHoYo::HYG::ExcelData::BSvnrTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSvnrTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSvnrTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSvnrTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A576A47F7FE4C088, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A576A47F7FE4C088, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_svnrtypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET_SVNRTYPEID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x731C290)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x731CE00)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x731CCB0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x731CA70)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x731CED0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x731CBD0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x731C280)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x731C360)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x731D270)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x731CFD0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x731CF10)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x731C550)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x731C3E0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x731D100)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x731CBE0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x731C8E0)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x731CB10)
#define MIHOYO_HYG_EXCELDATA_BAREAIDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x731C620)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAreaIDCfg_TypeDefinitionIndex = 27156;

	struct alignas(4) BAreaIDCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAreaIDCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAreaIDCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAreaIDCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfg, ::miHoYo::HYG::ExcelData::BAreaIDCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BAreaIDCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAreaIDCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAreaIDCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAreaIDCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfg, ::miHoYo::HYG::ExcelData::BAreaIDCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAreaIDCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAreaIDCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAreaIDCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAreaIDCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAreaIDCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAREAIDCFG_GET___POS_OFFSET))(this);
		}
	};
}

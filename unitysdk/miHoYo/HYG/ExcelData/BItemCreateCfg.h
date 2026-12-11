#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x828FB10)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82907A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x828FC60)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x828FDB0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET_PARAMSTR_OFFSET UNITYSDK_OFFSET(0x8290930)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET_PARAMTYPE_OFFSET UNITYSDK_OFFSET(0x828FE50)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8290AE0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8290AF0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x828FBE0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x828FB00)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8290B00)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82906D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8290970)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82904D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x82905A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8290870)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82902E0)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x828FA40)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8290150)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x8290410)
#define MIHOYO_HYG_EXCELDATA_BITEMCREATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x828FE90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemCreateCfg_TypeDefinitionIndex = 28601;

	struct alignas(4) BItemCreateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean paramtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_paramtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET_PARAMTYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BItemCreateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCreateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean paramtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemCreateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemCreateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfg, ::miHoYo::HYG::ExcelData::BItemCreateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean paramstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemCreateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemCreateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfg, ::miHoYo::HYG::ExcelData::BItemCreateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean paramstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_PARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_paramstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET_PARAMSTR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemCreateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BItemCreateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCreateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemCreateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCreateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCreateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCREATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

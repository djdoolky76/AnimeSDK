#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DCDBA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DCE470)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DCD760)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET_COOKWARETYPE_OFFSET UNITYSDK_OFFSET(0x6DCD6C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DCD8B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET_PROFICIENCYPROBSTR_OFFSET UNITYSDK_OFFSET(0x6DCE430)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DCDB90)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DCD6B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DCD630)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DCDEC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DCE2C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DCD560)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DCDAC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DCD950)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_PROFICIENCYPROBSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DCE190)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_PROFICIENCYPROBSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6DCD4A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DCDC70)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DCDE00)
#define MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DCDED0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookNegativeCategoryCfg_TypeDefinitionIndex = 27022;

	struct alignas(4) BCookNegativeCategoryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean proficiencyprobstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_PROFICIENCYPROBSTR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_cookwaretype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET_COOKWARETYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg, ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean proficiencyprobstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_PROFICIENCYPROBSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_proficiencyprobstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GET_PROFICIENCYPROBSTR_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKNEGATIVECATEGORYCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}

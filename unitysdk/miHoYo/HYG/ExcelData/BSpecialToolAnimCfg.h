#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D19DC0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMGROUP_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D1AA80)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D19530)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D19EF0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1A950)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMSTATE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D1A890)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1AB40)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D1A4F0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D1A350)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6D1A420)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET_ANIMGROUP_OFFSET UNITYSDK_OFFSET(0x6D1A300)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x6D197B0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET_ANIMSTATE_OFFSET UNITYSDK_OFFSET(0x6D1A070)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D19520)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D1A0B0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D19660)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D1A340)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D1A190)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D1A0C0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D19C50)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D196E0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D19AC0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D19FB0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D1AC10)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D1A5C0)
#define MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D197F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpecialToolAnimCfg_TypeDefinitionIndex = 34363;

	struct alignas(4) BSpecialToolAnimCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean animname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_animname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET_ANIMNAME_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* BED978117B34B90C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BED978117B34B90C, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean animgroup_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMGROUP_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean animname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_animstate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET_ANIMSTATE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg, ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_animgroup()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET_ANIMGROUP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* GetSubKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* BED978117B34B90C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BED978117B34B90C, FA2DC7BEF762974A);
		}

		::System::Boolean animstate_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMSTATE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean animstate_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMSTATE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean animgroup_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_ANIMGROUP_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* BED978117B34B90C, ::System::String* BD7BF70DD34CF6FE, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialToolAnimCfg(*)(::System::Int32, ::System::String*, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPECIALTOOLANIMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BED978117B34B90C, BD7BF70DD34CF6FE, FA2DC7BEF762974A);
		}
		*/
	};
}

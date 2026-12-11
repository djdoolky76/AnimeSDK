#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB46A0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CB4EE0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7CB4770)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CB3EE0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET_RANDOMPOOLLIST_OFFSET UNITYSDK_OFFSET(0x7CB42C0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x7CB4D60)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CB49F0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CB4FB0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CB4240)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CB4ED0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CB43C0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CB39E0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CB4E00)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CB4530)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_RANDOMPOOLLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB48C0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_RANDOMPOOLLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7CB4300)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CB3D50)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7CB4A00)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CB3F80)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CB3AB0)
#define MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CB4AC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BComplicatedDropPoolCfg_TypeDefinitionIndex = 38588;

	struct alignas(4) BComplicatedDropPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_randompoollist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET_RANDOMPOOLLIST_OFFSET))(this);
		}

		::System::Boolean randompoollist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_RANDOMPOOLLIST_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean randompoollist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_RANDOMPOOLLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET_WEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg, ::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOMPLICATEDDROPPOOLCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}

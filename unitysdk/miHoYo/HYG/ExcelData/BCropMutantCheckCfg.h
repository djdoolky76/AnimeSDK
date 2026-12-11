#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7024770)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7024930)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7024A00)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET_COMMONNUM_OFFSET UNITYSDK_OFFSET(0x7024410)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET_COMMONWEIGHT_OFFSET UNITYSDK_OFFSET(0x7024D80)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET_MUTANTWEIGHT_OFFSET UNITYSDK_OFFSET(0x7023F20)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7024850)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7023F10)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70246F0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7024840)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7024860)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7024580)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7024C10)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70244B0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7024280)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7024B50)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7023FC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropMutantCheckCfg_TypeDefinitionIndex = 35430;

	struct alignas(4) BCropMutantCheckCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_mutantweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET_MUTANTWEIGHT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropMutantCheckCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F753CBB9DD60DFD6, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCheckCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F753CBB9DD60DFD6, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_commonnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET_COMMONNUM_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCropMutantCheckCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCheckCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_commonweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFG_GET_COMMONWEIGHT_OFFSET))(this);
		}
	};
}

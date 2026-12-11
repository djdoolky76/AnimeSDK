#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x725B1A0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x725B830)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x725B3B0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET_GIFTID_OFFSET UNITYSDK_OFFSET(0x725B500)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET_PRESENTID_OFFSET UNITYSDK_OFFSET(0x725BF70)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x725B740)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x725B5A0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x725B270)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x725B750)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x725BA70)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x725B900)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x725BE00)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x725B760)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x725B5B0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x725B2F0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x725BB40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGiftCfg_TypeDefinitionIndex = 36728;

	struct alignas(4) BGiftCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGiftCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGiftCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGiftCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfg, ::miHoYo::HYG::ExcelData::BGiftCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGiftCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGiftCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGiftCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfg, ::miHoYo::HYG::ExcelData::BGiftCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BGiftCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E26833E96C370E6B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E26833E96C370E6B, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_giftid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET_GIFTID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGiftCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_presentid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFG_GET_PRESENTID_OFFSET))(this);
		}
	};
}

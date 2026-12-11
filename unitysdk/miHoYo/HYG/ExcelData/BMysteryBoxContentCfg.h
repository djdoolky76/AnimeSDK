#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82ADC50)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82AE450)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82AEC90)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x82AE3A0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET_NORMALCONTENTID_OFFSET UNITYSDK_OFFSET(0x82AE7C0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET_SPECIALCONTENTID_OFFSET UNITYSDK_OFFSET(0x82AE870)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82AE440)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82AE910)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82ADBD0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82AE860)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82AE920)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82ADDE0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82ADA60)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82AD990)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82AE210)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82ADD20)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82ADF50)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82AE520)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82AE9F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMysteryBoxContentCfg_TypeDefinitionIndex = 28640;

	struct alignas(4) BMysteryBoxContentCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_normalcontentid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET_NORMALCONTENTID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_specialcontentid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET_SPECIALCONTENTID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg, ::miHoYo::HYG::ExcelData::BMysteryBoxContentCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXCONTENTCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}

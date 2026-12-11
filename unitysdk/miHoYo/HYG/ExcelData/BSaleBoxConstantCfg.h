#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x828DB10)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x828D8D0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x828D560)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x828D360)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET_PLAYERPURCHASENUM_OFFSET UNITYSDK_OFFSET(0x828D4C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x828D740)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x828D8C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x828D6B0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x828D730)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x828D750)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x828CE40)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x828D9A0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x828CD70)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x828D1D0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x828D400)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x828CF10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSaleBoxConstantCfg_TypeDefinitionIndex = 28594;

	struct alignas(4) BSaleBoxConstantCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg, ::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg, ::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_playerpurchasenum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET_PLAYERPURCHASENUM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxConstantCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCONSTANTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

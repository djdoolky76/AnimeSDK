#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82E5670)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82E5D90)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82E4E50)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0x82E4DB0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET_GAMEPOOLID_OFFSET UNITYSDK_OFFSET(0x82E4FA0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x82E5750)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82E5040)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82E5740)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82E5050)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82E61F0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82E5960)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82E50D0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82E6120)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82E57F0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82E54E0)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82E5A30)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82E5E60)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82E5240)
#define MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82E5AF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGamePoolCfg_TypeDefinitionIndex = 28777;

	struct alignas(4) BGamePoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_gameid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET_GAMEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGamePoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E27B5FE6EB94CF4F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E27B5FE6EB94CF4F, FA2DC7BEF762974A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET_WEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGamePoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGamePoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_gamepoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET_GAMEPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGamePoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGamePoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfg, ::miHoYo::HYG::ExcelData::BGamePoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGamePoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGamePoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E27B5FE6EB94CF4F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E27B5FE6EB94CF4F, FA2DC7BEF762974A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGamePoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E27B5FE6EB94CF4F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGamePoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E27B5FE6EB94CF4F, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGamePoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGamePoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGamePoolCfg, ::miHoYo::HYG::ExcelData::BGamePoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGAMEPOOLCFG_GET___POS_OFFSET))(this);
		}
	};
}

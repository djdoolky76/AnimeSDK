#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6802040)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6801DB0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68012A0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x68018C0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET_UPPERBOUND_OFFSET UNITYSDK_OFFSET(0x68013F0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6801E90)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6801E80)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6801490)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6802030)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6801F60)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6801750)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68015E0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6801510)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6801C20)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6801EA0)
#define MIHOYO_HYG_EXCELDATA_BSCALESTARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6801960)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BScaleStarCfg_TypeDefinitionIndex = 26656;

	struct alignas(4) BScaleStarCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BScaleStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScaleStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfg, ::miHoYo::HYG::ExcelData::BScaleStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_upperbound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET_UPPERBOUND_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BScaleStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BScaleStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScaleStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_starlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET_STARLEVEL_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BScaleStarCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B507261EA13EBB61, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleStarCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B507261EA13EBB61, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BScaleStarCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BScaleStarCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BScaleStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScaleStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScaleStarCfg, ::miHoYo::HYG::ExcelData::BScaleStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALESTARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

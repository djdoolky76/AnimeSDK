#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C42C80)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C42870)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C43060)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7C429E0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET_STARID_OFFSET UNITYSDK_OFFSET(0x7C42940)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C42C70)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C431B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C42BF0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C43050)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C43610)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C42EE0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C42E10)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C42A80)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C43480)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C42D50)
#define MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C431C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporStarAppearCfg_TypeDefinitionIndex = 38370;

	struct alignas(4) BArchporStarAppearCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_starid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET_STARID_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET_GROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporStarAppearCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BArchporStarAppearCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F698D531BBF68B44, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporStarAppearCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F698D531BBF68B44, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BArchporStarAppearCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporStarAppearCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporStarAppearCfg, ::miHoYo::HYG::ExcelData::BArchporStarAppearCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORSTARAPPEARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

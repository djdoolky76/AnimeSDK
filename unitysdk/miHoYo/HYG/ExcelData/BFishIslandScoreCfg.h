#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB7AE0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DB8360)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DB8720)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0x7DB8090)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x7DB8880)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET_SPECIALSCORE_OFFSET UNITYSDK_OFFSET(0x7DB8430)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DB7C30)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB84D0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DB7BB0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DB8870)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB8920)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB81F0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB85B0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB84E0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DB7F00)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DB8130)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DB7C40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFishIslandScoreCfg_TypeDefinitionIndex = 39253;

	struct alignas(4) BFishIslandScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFishIslandScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F489F8CE4C4D1749, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F489F8CE4C4D1749, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_specialscore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET_SPECIALSCORE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_quality()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET_QUALITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_GET_SCORE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFishIslandScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandScoreCfg, ::miHoYo::HYG::ExcelData::BFishIslandScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDSCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

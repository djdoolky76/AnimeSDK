#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82557F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8256100)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8255FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_DAYS_OFFSET UNITYSDK_OFFSET(0x82561E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8255940)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_LETTERID_OFFSET UNITYSDK_OFFSET(0x8255D90)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x8255E40)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82559E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82561D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82558C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8255E30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8256280)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8255C20)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8255EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8255AB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8210DD0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82559F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82106D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorSparkLetterCfg_TypeDefinitionIndex = 28476;

	struct alignas(4) BNpcFavorSparkLetterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_letterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_LETTERID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_days()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_GET_DAYS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLETTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

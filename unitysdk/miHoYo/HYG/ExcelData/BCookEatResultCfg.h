#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E6020)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68E5D70)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68E6280)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_CHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x68E5CD0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_NORMALWEIGHT_OFFSET UNITYSDK_OFFSET(0x68E6550)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_PERFECTWEIGHT_OFFSET UNITYSDK_OFFSET(0x68E5EE0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_SALTYWEIGHT_OFFSET UNITYSDK_OFFSET(0x68E5F80)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_SPICYWEIGHT_OFFSET UNITYSDK_OFFSET(0x68E63D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_SWEETWEIGHT_OFFSET UNITYSDK_OFFSET(0x68E5E40)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68E6470)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68E60F0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68E5740)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68E6270)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68E6480)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68E6100)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68E65F0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68E55D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68E57C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68E5950)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68E5A10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookEatResultCfg_TypeDefinitionIndex = 32075;

	struct alignas(4) BCookEatResultCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookEatResultCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCookEatResultCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatResultCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCookEatResultCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BC97403F14787FEE, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatResultCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BC97403F14787FEE, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_sweetweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_SWEETWEIGHT_OFFSET))(this);
		}

		::System::UInt32 get_perfectweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_PERFECTWEIGHT_OFFSET))(this);
		}

		::System::UInt32 get_saltyweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_SALTYWEIGHT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_cheflevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_CHEFLEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookEatResultCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_spicyweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_SPICYWEIGHT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookEatResultCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookEatResultCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfg, ::miHoYo::HYG::ExcelData::BCookEatResultCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_normalweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET_NORMALWEIGHT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookEatResultCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookEatResultCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfg, ::miHoYo::HYG::ExcelData::BCookEatResultCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

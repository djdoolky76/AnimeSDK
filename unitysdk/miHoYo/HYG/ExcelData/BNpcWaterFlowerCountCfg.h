#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x819ACC0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x819ABE0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x819B0C0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x819AE10)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET_WATERCOUNT_OFFSET UNITYSDK_OFFSET(0x819B020)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x819B450)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x819ACB0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x819AD90)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x819BA40)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x819B520)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x819B210)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x819B380)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x819AEB0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x819B8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x819B460)
#define MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x819B5F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcWaterFlowerCountCfg_TypeDefinitionIndex = 28043;

	struct alignas(4) BNpcWaterFlowerCountCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_watercount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET_WATERCOUNT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg, ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWATERFLOWERCOUNTCFG_GET___POS_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74DF0D0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74DF520)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74DF2F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_ABLOCKLENGTH_OFFSET UNITYSDK_OFFSET(0x74DF5F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_BBLOCKLENGTH_OFFSET UNITYSDK_OFFSET(0x74DE660)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_BLOCKNUM_OFFSET UNITYSDK_OFFSET(0x74DF1A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_CBLOCKLENGTH_OFFSET UNITYSDK_OFFSET(0x74DF250)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x74DEA90)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_ROUND_OFFSET UNITYSDK_OFFSET(0x74DF030)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74DEBF0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74DF240)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74DED70)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74DF440)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74DEEC0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74DEDF0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74DF450)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74DEC00)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74DE9C0)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74DEB30)
#define MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74DE700)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorBlockRoundCfg_TypeDefinitionIndex = 37811;

	struct alignas(4) BColorBlockRoundCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Single get_bblocklength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_BBLOCKLENGTH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BColorBlockRoundCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorBlockRoundCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorBlockRoundCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BColorBlockRoundCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorBlockRoundCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_round()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_ROUND_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_blocknum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_BLOCKNUM_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single get_cblocklength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_CBLOCKLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorBlockRoundCfg, ::miHoYo::HYG::ExcelData::BColorBlockRoundCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_ablocklength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORBLOCKROUNDCFG_GET_ABLOCKLENGTH_OFFSET))(this);
		}
	};
}

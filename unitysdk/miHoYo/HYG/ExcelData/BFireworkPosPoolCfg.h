#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6602530)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6601990)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6601E60)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x6601700)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_X_OFFSET UNITYSDK_OFFSET(0x6601FB0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_Y_OFFSET UNITYSDK_OFFSET(0x6601DC0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_Z_OFFSET UNITYSDK_OFFSET(0x6601A60)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6601B00)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66011E0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6601910)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6601B10)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6602050)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66017A0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6602600)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66023C0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6601570)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66011F0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66012B0)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6602120)
#define MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6601B20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFireworkPosPoolCfg_TypeDefinitionIndex = 30645;

	struct alignas(4) BFireworkPosPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_z()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_Z_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Single get_y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_Y_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Single get_x()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_X_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg, ::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A5AC2B749562B9EF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A5AC2B749562B9EF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_poolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_GET_POOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg, ::miHoYo::HYG::ExcelData::BFireworkPosPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFIREWORKPOSPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

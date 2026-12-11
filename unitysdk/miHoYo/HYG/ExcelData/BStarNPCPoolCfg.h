#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65A4D90)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65A4330)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65A53C0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x65A3C70)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_FIRSTSTARID_OFFSET UNITYSDK_OFFSET(0x65A4CF0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65A44C0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x65A3DC0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_RANDOMSTARWEIGHTLIST_OFFSET UNITYSDK_OFFSET(0x65A4B30)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_STARID_OFFSET UNITYSDK_OFFSET(0x65A4050)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x65A4C50)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65A4E60)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65A53B0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65A3E60)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65A4C40)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A40F0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65A3EE0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A4B70)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65A41C0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_RANDOMSTARWEIGHTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x65A5510)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_RANDOMSTARWEIGHTLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65A4400)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65A48E0)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65A4A70)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65A4560)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65A5110)
#define MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65A4E70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarNPCPoolCfg_TypeDefinitionIndex = 30418;

	struct alignas(4) BStarNPCPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_starid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_STARID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarNPCPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean randomstarweightlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_RANDOMSTARWEIGHTLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStarNPCPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCPoolCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_randomstarweightlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_RANDOMSTARWEIGHTLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarNPCPoolCfg, ::miHoYo::HYG::ExcelData::BStarNPCPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_weight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::UInt32 get_firststarid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_FIRSTSTARID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarNPCPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean randomstarweightlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARNPCPOOLCFG_RANDOMSTARWEIGHTLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}

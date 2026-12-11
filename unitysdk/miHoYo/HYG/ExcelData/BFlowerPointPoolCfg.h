#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6761A60)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_FLOWERIDLIST_OFFSET UNITYSDK_OFFSET(0x67618A0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GETFLOWERIDLIST_OFFSET UNITYSDK_OFFSET(0x6760B40)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6761370)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6761440)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET_FLOWERIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6760B10)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x6760EA0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6760F40)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6761700)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6761880)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6760A90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6761890)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6761710)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67609C0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6761590)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6760FE0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6760C50)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6760DE0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67610B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFlowerPointPoolCfg_TypeDefinitionIndex = 31456;

	struct alignas(4) BFlowerPointPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_floweridlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET_FLOWERIDLISTLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getfloweridlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GETFLOWERIDLIST_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_galaxyid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET_GALAXYID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg, ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerPointPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 floweridlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_FLOWERIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERPOINTPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}

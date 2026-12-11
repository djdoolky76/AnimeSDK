#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FDEDF0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FDE880)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FDE720)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_CANTOUCHITEM_OFFSET UNITYSDK_OFFSET(0x7FDE950)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x7FDE5E0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x7FDDA90)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FDD910)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMID1_OFFSET UNITYSDK_OFFSET(0x7FDD870)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMID2_OFFSET UNITYSDK_OFFSET(0x7FDED50)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMID3_OFFSET UNITYSDK_OFFSET(0x7FDE360)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMNUM1_OFFSET UNITYSDK_OFFSET(0x7FDECB0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMNUM2_OFFSET UNITYSDK_OFFSET(0x7FDE130)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMNUM3_OFFSET UNITYSDK_OFFSET(0x7FDD9B0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7FDDB70)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_TARGETTAGCOSTOVERRIDELIST_OFFSET UNITYSDK_OFFSET(0x7FDDA50)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_TIMES_OFFSET UNITYSDK_OFFSET(0x7FDD7D0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7FDE400)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ZEROSUCCESS_OFFSET UNITYSDK_OFFSET(0x7FDE680)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FDDCD0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FDE4A0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FDE0B0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FDE870)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FDDF40)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FDDE70)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FDEEC0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FDDDA0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_TARGETTAGCOSTOVERRIDELIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FDE4B0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG_TARGETTAGCOSTOVERRIDELIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7FDDCE0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FDE1D0)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FDDC10)
#define MIHOYO_HYG_EXCELDATA_BTOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FDE9F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BToolCfg_TypeDefinitionIndex = 40239;

	struct alignas(4) BToolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_times()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_TIMES_OFFSET))(this);
		}

		::System::UInt32 get_itemid1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMID1_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_itemnum3()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMNUM3_OFFSET))(this);
		}

		::System::String* get_targettagcostoverridelist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_TARGETTAGCOSTOVERRIDELIST_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_IDCFG_OFFSET))(this);
		}

		::System::UInt32 get_recipeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean targettagcostoverridelist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_TARGETTAGCOSTOVERRIDELIST_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BToolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfg, ::miHoYo::HYG::ExcelData::BToolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BToolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfg, ::miHoYo::HYG::ExcelData::BToolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BToolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_itemnum2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMNUM2_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BToolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BToolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_itemid3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMID3_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean targettagcostoverridelist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_TARGETTAGCOSTOVERRIDELIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_costpower()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_COSTPOWER_OFFSET))(this);
		}

		::System::Int32 get_zerosuccess()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ZEROSUCCESS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_cantouchitem()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_CANTOUCHITEM_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BToolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BToolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_itemnum1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMNUM1_OFFSET))(this);
		}

		::System::UInt32 get_itemid2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET_ITEMID2_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BToolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}

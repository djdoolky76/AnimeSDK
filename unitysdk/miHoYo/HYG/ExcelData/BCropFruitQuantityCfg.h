#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A9C50)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74A9F80)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74AA050)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GETQUANTITYWEIGHTLIST_OFFSET UNITYSDK_OFFSET(0x74AA1A0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x74A9D60)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_QUANTITYPOINTBAR_OFFSET UNITYSDK_OFFSET(0x74AA2B0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_QUANTITYWEIGHTLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x74A9D20)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_SEEDID_OFFSET UNITYSDK_OFFSET(0x74A9BB0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74A9E00)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74AAA40)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74A9B30)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74A9D50)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74AA7B0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74A9E10)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74AA6E0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74A99C0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_QUANTITYWEIGHTLIST_OFFSET UNITYSDK_OFFSET(0x74AA880)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74AA610)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74AAA50)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74AA350)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropFruitQuantityCfg_TypeDefinitionIndex = 37683;

	struct alignas(4) BCropFruitQuantityCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_seedid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_SEEDID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_quantityweightlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_QUANTITYWEIGHTLISTLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getquantityweightlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GETQUANTITYWEIGHTLIST_OFFSET))(this);
		}

		::System::UInt32 get_quantitypointbar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET_QUANTITYPOINTBAR_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 quantityweightlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_QUANTITYWEIGHTLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}

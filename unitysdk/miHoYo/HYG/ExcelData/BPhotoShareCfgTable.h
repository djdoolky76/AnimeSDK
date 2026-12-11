#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPhotoShareCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F36EC0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F371B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F367D0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F37280)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F368E0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F36F60)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F36A60)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F36EB0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F37580)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F374B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F36F70)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F370E0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F368F0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F36D30)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F372B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F36AE0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F36C70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPhotoShareCfgTable_TypeDefinitionIndex = 34963;

	struct alignas(4) BPhotoShareCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPhotoShareCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoShareCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BPhotoShareCfg RowsByKey(::System::UInt32 FD06B50DEE8450D9)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoShareCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_ROWSBYKEY_OFFSET))(this, FD06B50DEE8450D9);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoShareCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoShareCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable, ::miHoYo::HYG::ExcelData::BPhotoShareCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPhotoShareCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoShareCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoShareCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoShareCfgTable, ::miHoYo::HYG::ExcelData::BPhotoShareCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOSHARECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}

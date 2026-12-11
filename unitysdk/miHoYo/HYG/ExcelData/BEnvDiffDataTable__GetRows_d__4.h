#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEnvDiffData.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEnvDiffDataTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x63B8190)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BENVDIFFDATA__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x63B82C0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BENVDIFFDATA__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x63B8230)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x63B8340)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x63B8270)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x63B8240)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x63B8180)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0x63B7B10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEnvDiffDataTable__GetRows_d__4_TypeDefinitionIndex = 29370;

	class BEnvDiffDataTable__GetRows_d__4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BEnvDiffDataTable __3____4__this; // 0x10
		::miHoYo::HYG::ExcelData::BEnvDiffData __2__current; // 0x20
		::miHoYo::HYG::ExcelData::BEnvDiffDataTable __4__this; // 0x30
		::System::Int32 _i_5__3; // 0x40
		::System::Int32 _length_5__2; // 0x44
		::System::Int32 __1__state; // 0x48
		::System::Int32 __l__initialThreadId; // 0x4C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEnvDiffData System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BEnvDiffData__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BENVDIFFDATA__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BEnvDiffData>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BEnvDiffData__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BEnvDiffData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BENVDIFFDATA__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}

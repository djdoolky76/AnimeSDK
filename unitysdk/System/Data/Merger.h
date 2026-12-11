#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/MissingSchemaAction.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Data/DataKey.h"

namespace System::Data { class DataRelation; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class PropertyCollection; }

#define SYSTEM_DATA_MERGER_GETSRCKEY_OFFSET UNITYSDK_OFFSET(0x14683C70)
#define SYSTEM_DATA_MERGER_MERGECONSTRAINTS_1_OFFSET UNITYSDK_OFFSET(0x146831A0)
#define SYSTEM_DATA_MERGER_MERGECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x14682B90)
#define SYSTEM_DATA_MERGER_MERGEDATASET_OFFSET UNITYSDK_OFFSET(0x14681470)
#define SYSTEM_DATA_MERGER_MERGEEXTENDEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1467DE90)
#define SYSTEM_DATA_MERGER_MERGERELATION_OFFSET UNITYSDK_OFFSET(0x14680620)
#define SYSTEM_DATA_MERGER_MERGESCHEMA_OFFSET UNITYSDK_OFFSET(0x1467E0D0)
#define SYSTEM_DATA_MERGER_MERGETABLEDATA_OFFSET UNITYSDK_OFFSET(0x14682AC0)
#define SYSTEM_DATA_MERGER_MERGETABLE_1_OFFSET UNITYSDK_OFFSET(0x14683680)
#define SYSTEM_DATA_MERGER_MERGETABLE_OFFSET UNITYSDK_OFFSET(0x14682CA0)
#define SYSTEM_DATA_MERGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1467E0B0)
#define SYSTEM_DATA_MERGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1467DE70)

namespace System::Data
{
	inline static constexpr unsigned int Merger_TypeDefinitionIndex = 53893;

	class Merger : public ::System::Object
	{
	public:
		::System::Data::DataTable* _dataTable; // 0x10
		::System::Data::DataSet* _dataSet; // 0x18
		::System::Boolean _IgnoreNSforTableLookup; // 0x20
		::System::Boolean _isStandAlonetable; // 0x21
		::System::Boolean _preserveChanges; // 0x22
		::System::Byte _padding0[0x1];
		::System::Data::MissingSchemaAction _missingSchemaAction; // 0x24

		::System::Void _ctor(::System::Data::DataTable* E17C5A367EBCBB9E, ::System::Boolean FFE12A134C178FFF, ::System::Data::MissingSchemaAction E8124E195DD2C9B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean, ::System::Data::MissingSchemaAction))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER__CTOR_OFFSET))(this, E17C5A367EBCBB9E, FFE12A134C178FFF, E8124E195DD2C9B3);
		}

		::System::Void _ctor_1(::System::Data::DataSet* A34F46E6952EC60D, ::System::Boolean FFE12A134C178FFF, ::System::Data::MissingSchemaAction E8124E195DD2C9B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Boolean, ::System::Data::MissingSchemaAction))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER__CTOR_1_OFFSET))(this, A34F46E6952EC60D, FFE12A134C178FFF, E8124E195DD2C9B3);
		}

		::System::Void MergeExtendedProperties(::System::Data::PropertyCollection* FB7E3A88246FD4A5, ::System::Data::PropertyCollection* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::PropertyCollection*, ::System::Data::PropertyCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGEEXTENDEDPROPERTIES_OFFSET))(this, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Data::DataTable* MergeSchema(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGESCHEMA_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void MergeRelation(::System::Data::DataRelation* E57AA2104BB0B90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRelation*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGERELATION_OFFSET))(this, E57AA2104BB0B90F);
		}

		::System::Void MergeDataSet(::System::Data::DataSet* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGEDATASET_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void MergeTable(::System::Data::DataTable* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGETABLE_OFFSET))(this, FB7E3A88246FD4A5);
		}

		::System::Void MergeConstraints(::System::Data::DataSet* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGECONSTRAINTS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void MergeTable_1(::System::Data::DataTable* FB7E3A88246FD4A5, ::System::Data::DataTable* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGETABLE_1_OFFSET))(this, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Void MergeConstraints_1(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGECONSTRAINTS_1_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void MergeTableData(::System::Data::DataTable* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_MERGETABLEDATA_OFFSET))(this, FB7E3A88246FD4A5);
		}

		::System::Data::DataKey GetSrcKey(::System::Data::DataTable* FB7E3A88246FD4A5, ::System::Data::DataTable* A096B8638B8E9B9C)
		{
			return ((::System::Data::DataKey(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_MERGER_GETSRCKEY_OFFSET))(this, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIBGJCEGKPG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBBMGBBIOPJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1902D650)
#define DBBMGBBIOPJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1902D640)
#define DBBMGBBIOPJ_LCNIOFBIDOM_OFFSET UNITYSDK_OFFSET(0x1902D370)
#define DBBMGBBIOPJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1902D740)
#define DBBMGBBIOPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1902D360)

inline static constexpr unsigned int DBBMGBBIOPJ_TypeDefinitionIndex = 12805;

class DBBMGBBIOPJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FACPAHEGAFE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FIBGJCEGKPG PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::FIBGJCEGKPG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FIBGJCEGKPG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBBMGBBIOPJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LCNIOFBIDOM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBMGBBIOPJ_LCNIOFBIDOM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBBMGBBIOPJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBMGBBIOPJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBMGBBIOPJ_LHFANFEPJHL_OFFSET))(this);
	}
};

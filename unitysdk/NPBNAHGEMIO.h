#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OOHCOBLEAHK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPBNAHGEMIO_EGDOIDGGHDG_OFFSET UNITYSDK_OFFSET(0x12A330F0)
#define NPBNAHGEMIO_HHILNJGEPEF_OFFSET UNITYSDK_OFFSET(0x12A330E0)
#define NPBNAHGEMIO__CTOR_OFFSET UNITYSDK_OFFSET(0x12A33060)

inline static constexpr unsigned int NPBNAHGEMIO_TypeDefinitionIndex = 82364;

class NPBNAHGEMIO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OOHCOBLEAHK*>* _DMJLEBCDHEO_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNAHGEMIO__CTOR_OFFSET))(this);
	}

	::System::Void HHILNJGEPEF(::System::Collections::Generic::List_1<::OOHCOBLEAHK*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::OOHCOBLEAHK*>*))((::PBYTE)hIl2Cpp + NPBNAHGEMIO_HHILNJGEPEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::OOHCOBLEAHK*>* EGDOIDGGHDG()
	{
		return ((::System::Collections::Generic::List_1<::OOHCOBLEAHK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNAHGEMIO_EGDOIDGGHDG_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"

class BFHAMNLGDBP;
class InteriorMapping;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FKLGGAPCBFC_1;

#define GLOBALTICKMANAGERINTERIORMAPPING_INITDELAYREFRESHLIST_OFFSET UNITYSDK_OFFSET(0x217689E0)
#define GLOBALTICKMANAGERINTERIORMAPPING_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x21768A30)
#define GLOBALTICKMANAGERINTERIORMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x21768A70)

inline static constexpr unsigned int GlobalTickManagerInteriorMapping_TypeDefinitionIndex = 35781;

class GlobalTickManagerInteriorMapping
{
public:
	::FKLGGAPCBFC_1<::InteriorMapping*>* _interiorMappingSet; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOBALTICKMANAGERINTERIORMAPPING__CTOR_OFFSET))(this);
	}

	::System::Void InitDelayRefreshList(::System::Collections::Generic::List_1<::BFHAMNLGDBP*>* delayRefreshList)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BFHAMNLGDBP*>*))((::PBYTE)hIl2Cpp + GLOBALTICKMANAGERINTERIORMAPPING_INITDELAYREFRESHLIST_OFFSET))(this, delayRefreshList);
	}

	::System::Void OnUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOBALTICKMANAGERINTERIORMAPPING_ONUPDATE_OFFSET))(this);
	}
};

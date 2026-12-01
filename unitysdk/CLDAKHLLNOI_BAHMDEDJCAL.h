#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/DynamicCheckTreeDataEntry.h"

namespace MoleMole { class ConfigDynamicCheckTree; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLDAKHLLNOI_BAHMDEDJCAL_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x192C62B0)
#define CLDAKHLLNOI_BAHMDEDJCAL__CTOR_OFFSET UNITYSDK_OFFSET(0x192C62A0)

inline static constexpr unsigned int CLDAKHLLNOI_BAHMDEDJCAL_TypeDefinitionIndex = 59367;

class CLDAKHLLNOI_BAHMDEDJCAL : public ::System::Object
{
public:
	::System::Int32 AKKCCKFGANI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_BAHMDEDJCAL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>* NDHKDAILFHP(::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>*))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_BAHMDEDJCAL_NDHKDAILFHP_OFFSET))(this, DFDJBGLKHEF);
	}
};

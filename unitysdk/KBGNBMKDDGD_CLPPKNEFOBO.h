#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneGroupEntityPriority; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBGNBMKDDGD_CLPPKNEFOBO_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x182A6A20)
#define KBGNBMKDDGD_CLPPKNEFOBO__CTOR_OFFSET UNITYSDK_OFFSET(0x182A6A10)

inline static constexpr unsigned int KBGNBMKDDGD_CLPPKNEFOBO_TypeDefinitionIndex = 59957;

class KBGNBMKDDGD_CLPPKNEFOBO : public ::System::Object
{
public:
	::System::Int32 AKKCCKFGANI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_CLPPKNEFOBO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NDHKDAILFHP(::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>*))((::PBYTE)hIl2Cpp + KBGNBMKDDGD_CLPPKNEFOBO_NDHKDAILFHP_OFFSET))(this, DFDJBGLKHEF);
	}
};

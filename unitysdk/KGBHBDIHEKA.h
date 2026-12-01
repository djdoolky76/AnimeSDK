#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNKIJGCDFC.h"

class IDPBBKEBHMK;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define KGBHBDIHEKA_GBDOMDAHHII_OFFSET UNITYSDK_OFFSET(0x15849D70)
#define KGBHBDIHEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1584A5E0)

inline static constexpr unsigned int KGBHBDIHEKA_TypeDefinitionIndex = 54847;

class KGBHBDIHEKA : public ::ABNKIJGCDFC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBHBDIHEKA__CTOR_OFFSET))(this);
	}

	::System::Void GBDOMDAHHII(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>* PLMFPFANOIC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>*))((::PBYTE)hIl2Cpp + KGBHBDIHEKA_GBDOMDAHHII_OFFSET))(this, EHIPABINMEE, PLMFPFANOIC);
	}
};

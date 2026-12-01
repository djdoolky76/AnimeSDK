#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNKIJGCDFC.h"

class IDPBBKEBHMK;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define GBMCOLOOINI_GBDOMDAHHII_OFFSET UNITYSDK_OFFSET(0x16068C60)
#define GBMCOLOOINI__CTOR_OFFSET UNITYSDK_OFFSET(0x1606A3F0)

inline static constexpr unsigned int GBMCOLOOINI_TypeDefinitionIndex = 54414;

class GBMCOLOOINI : public ::ABNKIJGCDFC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMCOLOOINI__CTOR_OFFSET))(this);
	}

	::System::Void GBDOMDAHHII(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>* PLMFPFANOIC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>*))((::PBYTE)hIl2Cpp + GBMCOLOOINI_GBDOMDAHHII_OFFSET))(this, EHIPABINMEE, PLMFPFANOIC);
	}
};

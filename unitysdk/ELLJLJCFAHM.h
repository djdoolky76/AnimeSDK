#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNKIJGCDFC.h"

class IDPBBKEBHMK;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define ELLJLJCFAHM_GBDOMDAHHII_OFFSET UNITYSDK_OFFSET(0x1730C700)
#define ELLJLJCFAHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1730D200)

inline static constexpr unsigned int ELLJLJCFAHM_TypeDefinitionIndex = 53184;

class ELLJLJCFAHM : public ::ABNKIJGCDFC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLJLJCFAHM__CTOR_OFFSET))(this);
	}

	::System::Void GBDOMDAHHII(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>* PLMFPFANOIC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>*))((::PBYTE)hIl2Cpp + ELLJLJCFAHM_GBDOMDAHHII_OFFSET))(this, EHIPABINMEE, PLMFPFANOIC);
	}
};

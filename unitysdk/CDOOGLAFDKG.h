#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNKIJGCDFC.h"

class IDPBBKEBHMK;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define CDOOGLAFDKG_GBDOMDAHHII_OFFSET UNITYSDK_OFFSET(0x126E3AB0)
#define CDOOGLAFDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x126E40C0)

inline static constexpr unsigned int CDOOGLAFDKG_TypeDefinitionIndex = 65672;

class CDOOGLAFDKG : public ::ABNKIJGCDFC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOOGLAFDKG__CTOR_OFFSET))(this);
	}

	::System::Void GBDOMDAHHII(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>* PLMFPFANOIC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>*))((::PBYTE)hIl2Cpp + CDOOGLAFDKG_GBDOMDAHHII_OFFSET))(this, EHIPABINMEE, PLMFPFANOIC);
	}
};

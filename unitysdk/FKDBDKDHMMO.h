#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNKIJGCDFC.h"

class IDPBBKEBHMK;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define FKDBDKDHMMO_GBDOMDAHHII_OFFSET UNITYSDK_OFFSET(0x17ED88F0)
#define FKDBDKDHMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED9060)

inline static constexpr unsigned int FKDBDKDHMMO_TypeDefinitionIndex = 80220;

class FKDBDKDHMMO : public ::ABNKIJGCDFC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDBDKDHMMO__CTOR_OFFSET))(this);
	}

	::System::Void GBDOMDAHHII(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>* PLMFPFANOIC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Collections::Generic::List_1<::IDPBBKEBHMK*>*))((::PBYTE)hIl2Cpp + FKDBDKDHMMO_GBDOMDAHHII_OFFSET))(this, EHIPABINMEE, PLMFPFANOIC);
	}
};

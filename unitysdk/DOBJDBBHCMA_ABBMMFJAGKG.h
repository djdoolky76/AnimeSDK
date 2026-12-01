#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CPDNBKPLANG;
namespace System { template <typename T> class Action_1; }

#define DOBJDBBHCMA_ABBMMFJAGKG_BDDGFIOECNE_OFFSET UNITYSDK_OFFSET(0x1AE95BB0)
#define DOBJDBBHCMA_ABBMMFJAGKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE95BA0)

inline static constexpr unsigned int DOBJDBBHCMA_ABBMMFJAGKG_TypeDefinitionIndex = 75080;

class DOBJDBBHCMA_ABBMMFJAGKG : public ::System::Object
{
public:
	::System::Action_1<::CPDNBKPLANG*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_ABBMMFJAGKG__CTOR_OFFSET))(this);
	}

	::System::Void BDDGFIOECNE(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_ABBMMFJAGKG_BDDGFIOECNE_OFFSET))(this, FNBDDGINFIM);
	}
};

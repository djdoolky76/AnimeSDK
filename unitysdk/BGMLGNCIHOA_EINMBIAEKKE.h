#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_EINMBIAEKKE_FCPJMAOCOOD_OFFSET UNITYSDK_OFFSET(0x1845BC80)
#define BGMLGNCIHOA_EINMBIAEKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1845BC70)

inline static constexpr unsigned int BGMLGNCIHOA_EINMBIAEKKE_TypeDefinitionIndex = 79335;

class BGMLGNCIHOA_EINMBIAEKKE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EINMBIAEKKE__CTOR_OFFSET))(this);
	}

	::System::Void FCPJMAOCOOD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_EINMBIAEKKE_FCPJMAOCOOD_OFFSET))(this, OOFOCBNMLHG);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_NBJGDPAEMEB_GLCODJDOABC_OFFSET UNITYSDK_OFFSET(0x16A75900)
#define BGMLGNCIHOA_NBJGDPAEMEB__CTOR_OFFSET UNITYSDK_OFFSET(0x16A758F0)

inline static constexpr unsigned int BGMLGNCIHOA_NBJGDPAEMEB_TypeDefinitionIndex = 79313;

class BGMLGNCIHOA_NBJGDPAEMEB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NBJGDPAEMEB__CTOR_OFFSET))(this);
	}

	::System::Void GLCODJDOABC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NBJGDPAEMEB_GLCODJDOABC_OFFSET))(this, OOFOCBNMLHG);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define PKONNLCKFBD_NJCEABPPPEN_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1CAE10A0)
#define PKONNLCKFBD_NJCEABPPPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE11F0)

inline static constexpr unsigned int PKONNLCKFBD_NJCEABPPPEN_TypeDefinitionIndex = 50491;

class PKONNLCKFBD_NJCEABPPPEN : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* IBFDBHEDGPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONNLCKFBD_NJCEABPPPEN__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONNLCKFBD_NJCEABPPPEN_FJGEODACLDF_OFFSET))(this);
	}
};

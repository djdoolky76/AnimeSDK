#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJOFNEFIAOF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }

#define CBILFGBOPIB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1679CE50)
#define CBILFGBOPIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1679CE40)

inline static constexpr unsigned int CBILFGBOPIB_TypeDefinitionIndex = 94643;

class CBILFGBOPIB : public ::System::Object
{
public:
	::UnityEngine::Collider* ECPAKIFJBGP; // 0x10
	::UnityEngine::Vector3 HGFCPIAGDKP; // 0x18
	::System::Single LDGFLIJADDK; // 0x24
	::UnityEngine::Vector3 KCJNDJNBOIJ; // 0x28
	::System::Int32 IDHKCLCPPFK; // 0x34
	::UnityEngine::Vector3 CMNHFFPMAHM; // 0x38
	::System::Boolean KALPLOPKHIF; // 0x44
	::System::Byte _padding0[0x3];
	::BJOFNEFIAOF ILOMCNPKKFA; // 0x48
	::UnityEngine::Vector3 BAHAPIMNFCA; // 0x4C
	::UnityEngine::Vector3 IOKCDBMGPIH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBILFGBOPIB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBILFGBOPIB_MJPNJNDNLIE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBDNPILLIMG_IBEPKMJDMLD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NEBMIDBFJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1618F110)

inline static constexpr unsigned int NEBMIDBFJAE_TypeDefinitionIndex = 42148;

class NEBMIDBFJAE : public ::System::Object
{
public:
	::UnityEngine::Vector3 CPMPJPMLDEK; // 0x10
	::DBDNPILLIMG_IBEPKMJDMLD BIOCAHKFBAA; // 0x1C
	::System::Int32 IIDCKHPGOHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBMIDBFJAE__CTOR_OFFSET))(this);
	}
};

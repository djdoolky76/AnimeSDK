#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define DNMOMLMFIGN_AOFCDFBCPGF_EFBBBANGHPL_OFFSET UNITYSDK_OFFSET(0x17082E20)
#define DNMOMLMFIGN_AOFCDFBCPGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17082E10)

inline static constexpr unsigned int DNMOMLMFIGN_AOFCDFBCPGF_TypeDefinitionIndex = 47423;

class DNMOMLMFIGN_AOFCDFBCPGF : public ::System::Object
{
public:
	::UnityEngine::GameObject* MPLLNHDAEFJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_AOFCDFBCPGF__CTOR_OFFSET))(this);
	}

	::System::Void EFBBBANGHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_AOFCDFBCPGF_EFBBBANGHPL_OFFSET))(this);
	}
};

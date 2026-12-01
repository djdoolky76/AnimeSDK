#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMBBJPKNCOJ;
namespace System { class Action; }

#define EEOPKLPJFEO_KGOJHJPFJCH_LMFPFCBLKGI_OFFSET UNITYSDK_OFFSET(0x160FE890)
#define EEOPKLPJFEO_KGOJHJPFJCH__CTOR_OFFSET UNITYSDK_OFFSET(0x160FE880)

inline static constexpr unsigned int EEOPKLPJFEO_KGOJHJPFJCH_TypeDefinitionIndex = 67637;

class EEOPKLPJFEO_KGOJHJPFJCH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_KGOJHJPFJCH__CTOR_OFFSET))(this);
	}

	::System::Void LMFPFCBLKGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_KGOJHJPFJCH_LMFPFCBLKGI_OFFSET))(this);
	}
};

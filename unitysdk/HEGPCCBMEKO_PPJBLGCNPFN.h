#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEGPCCBMEKO;
namespace System { class Action; }

#define HEGPCCBMEKO_PPJBLGCNPFN_KOIJIJADFEG_OFFSET UNITYSDK_OFFSET(0x15FF5200)
#define HEGPCCBMEKO_PPJBLGCNPFN__CTOR_OFFSET UNITYSDK_OFFSET(0x15FF51F0)

inline static constexpr unsigned int HEGPCCBMEKO_PPJBLGCNPFN_TypeDefinitionIndex = 48061;

class HEGPCCBMEKO_PPJBLGCNPFN : public ::System::Object
{
public:
	::System::Action* FECJFDILMBI; // 0x10
	::HEGPCCBMEKO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGPCCBMEKO_PPJBLGCNPFN__CTOR_OFFSET))(this);
	}

	::System::Void KOIJIJADFEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGPCCBMEKO_PPJBLGCNPFN_KOIJIJADFEG_OFFSET))(this);
	}
};

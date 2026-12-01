#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKBDMCFGNKM;
class PPNGGGNNEHC;
namespace System { class Action; }

#define HKBDMCFGNKM_CKIIKKFBNMM_JFHNOHMGJHA_OFFSET UNITYSDK_OFFSET(0x11656C10)
#define HKBDMCFGNKM_CKIIKKFBNMM__CTOR_OFFSET UNITYSDK_OFFSET(0x11656C00)

inline static constexpr unsigned int HKBDMCFGNKM_CKIIKKFBNMM_TypeDefinitionIndex = 77888;

class HKBDMCFGNKM_CKIIKKFBNMM : public ::System::Object
{
public:
	::HKBDMCFGNKM* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Action* MDHIKIPHACG; // 0x20
	::PPNGGGNNEHC* HBJOMBHDEDL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CKIIKKFBNMM__CTOR_OFFSET))(this);
	}

	::System::Void JFHNOHMGJHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_CKIIKKFBNMM_JFHNOHMGJHA_OFFSET))(this);
	}
};

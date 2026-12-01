#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HollowEntityLayerMaskConfig; }
namespace System { class Action; }

#define OGFCDBOKKJC_IGMMAECHLDH_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17A151C0)
#define OGFCDBOKKJC_IGMMAECHLDH__CTOR_OFFSET UNITYSDK_OFFSET(0x17A151B0)

inline static constexpr unsigned int OGFCDBOKKJC_IGMMAECHLDH_TypeDefinitionIndex = 72870;

class OGFCDBOKKJC_IGMMAECHLDH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFCDBOKKJC_IGMMAECHLDH__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::HollowEntityLayerMaskConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowEntityLayerMaskConfig*))((::PBYTE)hIl2Cpp + OGFCDBOKKJC_IGMMAECHLDH_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};

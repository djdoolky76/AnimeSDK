#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DynamicBoneConfigMap;
namespace System { class Action; }

#define CMEEBMIJIOP_AELFBMJPBDJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17636840)
#define CMEEBMIJIOP_AELFBMJPBDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17636830)

inline static constexpr unsigned int CMEEBMIJIOP_AELFBMJPBDJ_TypeDefinitionIndex = 43421;

class CMEEBMIJIOP_AELFBMJPBDJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEEBMIJIOP_AELFBMJPBDJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::DynamicBoneConfigMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DynamicBoneConfigMap*))((::PBYTE)hIl2Cpp + CMEEBMIJIOP_AELFBMJPBDJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};

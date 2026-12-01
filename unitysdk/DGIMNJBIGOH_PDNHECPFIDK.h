#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIStoreCamera; }
namespace System { class Action; }

#define DGIMNJBIGOH_PDNHECPFIDK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1AE683B0)
#define DGIMNJBIGOH_PDNHECPFIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE683A0)

inline static constexpr unsigned int DGIMNJBIGOH_PDNHECPFIDK_TypeDefinitionIndex = 71970;

class DGIMNJBIGOH_PDNHECPFIDK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_PDNHECPFIDK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIStoreCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIStoreCamera*))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_PDNHECPFIDK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};

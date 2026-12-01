#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKFCPPKINNC;
namespace System { class String; }

#define GHKNKCFJDDM_FOCJKLENION_BAAINGMKAJA_OFFSET UNITYSDK_OFFSET(0x13CA6750)
#define GHKNKCFJDDM_FOCJKLENION_EIHKABJHELE_OFFSET UNITYSDK_OFFSET(0x13CA6670)
#define GHKNKCFJDDM_FOCJKLENION_IIJOAICGEHE_OFFSET UNITYSDK_OFFSET(0x13CA6830)
#define GHKNKCFJDDM_FOCJKLENION__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA6660)

inline static constexpr unsigned int GHKNKCFJDDM_FOCJKLENION_TypeDefinitionIndex = 74233;

class GHKNKCFJDDM_FOCJKLENION : public ::System::Object
{
public:
	::IKFCPPKINNC* BCNDJMCPAOK; // 0x10
	::System::Int32 AHEDHBGOHIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM_FOCJKLENION__CTOR_OFFSET))(this);
	}

	::System::String* EIHKABJHELE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM_FOCJKLENION_EIHKABJHELE_OFFSET))(this);
	}

	::System::String* BAAINGMKAJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM_FOCJKLENION_BAAINGMKAJA_OFFSET))(this);
	}

	::System::Void IIJOAICGEHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM_FOCJKLENION_IIJOAICGEHE_OFFSET))(this);
	}
};

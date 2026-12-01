#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHKNKCFJDDM;
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Func_1; }

#define GHKNKCFJDDM_FEODIIAIMAD_CPHPPNAAAIK_OFFSET UNITYSDK_OFFSET(0x197DAE50)
#define GHKNKCFJDDM_FEODIIAIMAD__CTOR_OFFSET UNITYSDK_OFFSET(0x197DAE40)

inline static constexpr unsigned int GHKNKCFJDDM_FEODIIAIMAD_TypeDefinitionIndex = 74231;

class GHKNKCFJDDM_FEODIIAIMAD : public ::System::Object
{
public:
	::System::Func_1<::MoleMole::UIControllerContextBase*>* IBBPDFFLKDB; // 0x10
	::GHKNKCFJDDM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM_FEODIIAIMAD__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* CPHPPNAAAIK()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM_FEODIIAIMAD_CPHPPNAAAIK_OFFSET))(this);
	}
};

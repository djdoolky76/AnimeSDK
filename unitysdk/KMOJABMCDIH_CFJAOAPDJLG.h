#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigNpcPrototype; }
namespace System { class Action; }

#define KMOJABMCDIH_CFJAOAPDJLG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17E898F0)
#define KMOJABMCDIH_CFJAOAPDJLG__CTOR_OFFSET UNITYSDK_OFFSET(0x17E898E0)

inline static constexpr unsigned int KMOJABMCDIH_CFJAOAPDJLG_TypeDefinitionIndex = 95744;

class KMOJABMCDIH_CFJAOAPDJLG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJABMCDIH_CFJAOAPDJLG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigNpcPrototype* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigNpcPrototype*))((::PBYTE)hIl2Cpp + KMOJABMCDIH_CFJAOAPDJLG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};

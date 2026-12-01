#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIAdapt; }
namespace System { class Action; }

#define ELBDCLJHLFL_KLFFOIGMGGH_PFCMNPMBBJL_OFFSET UNITYSDK_OFFSET(0x16125210)
#define ELBDCLJHLFL_KLFFOIGMGGH__CTOR_OFFSET UNITYSDK_OFFSET(0x16125200)

inline static constexpr unsigned int ELBDCLJHLFL_KLFFOIGMGGH_TypeDefinitionIndex = 78038;

class ELBDCLJHLFL_KLFFOIGMGGH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_KLFFOIGMGGH__CTOR_OFFSET))(this);
	}

	::System::Void PFCMNPMBBJL(::MoleMole::ConfigUIAdapt* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIAdapt*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_KLFFOIGMGGH_PFCMNPMBBJL_OFFSET))(this, HBJOMBHDEDL);
	}
};

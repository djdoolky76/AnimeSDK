#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ResourceModeBase.h"

namespace System { class Action; }

#define DJBDKPOELLH_ELFFNMKJDGI_OFFSET UNITYSDK_OFFSET(0x17660B50)
#define DJBDKPOELLH__CTOR_OFFSET UNITYSDK_OFFSET(0x17660AF0)

inline static constexpr unsigned int DJBDKPOELLH_TypeDefinitionIndex = 74211;

class DJBDKPOELLH : public ::ResourceModeBase
{
public:
	::System::Int32 LLDNDGIKLJF; // 0x18
	::System::Int32 IDLKHFDAFPH; // 0x1C
	::System::Int32 GBMIGMKEHDA; // 0x20

	::System::Void _ctor(::System::Action* DEKKBICNMBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DJBDKPOELLH__CTOR_OFFSET))(this, DEKKBICNMBA);
	}

	::System::Void ELFFNMKJDGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBDKPOELLH_ELFFNMKJDGI_OFFSET))(this);
	}
};

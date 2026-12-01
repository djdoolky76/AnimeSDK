#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CGLGCMBGPIK_MAMBONOGFEM_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x17BD2630)
#define CGLGCMBGPIK_MAMBONOGFEM_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x17BD2640)
#define CGLGCMBGPIK_MAMBONOGFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD2620)

inline static constexpr unsigned int CGLGCMBGPIK_MAMBONOGFEM_TypeDefinitionIndex = 47912;

class CGLGCMBGPIK_MAMBONOGFEM : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::System::Action* JKFFJBIMIOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLGCMBGPIK_MAMBONOGFEM__CTOR_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLGCMBGPIK_MAMBONOGFEM_IMKKMEMELHO_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLGCMBGPIK_MAMBONOGFEM_LOGBLPBDOBJ_OFFSET))(this);
	}
};

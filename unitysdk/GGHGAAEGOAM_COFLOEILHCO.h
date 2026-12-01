#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGHGAAEGOAM_NNGLLECLAJB;
namespace UnityEngine { class RectTransform; }

#define GGHGAAEGOAM_COFLOEILHCO_DCMKKJOBOCO_OFFSET UNITYSDK_OFFSET(0x16839710)
#define GGHGAAEGOAM_COFLOEILHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16839700)

inline static constexpr unsigned int GGHGAAEGOAM_COFLOEILHCO_TypeDefinitionIndex = 46405;

class GGHGAAEGOAM_COFLOEILHCO : public ::System::Object
{
public:
	::UnityEngine::RectTransform* JMKFPDAKHAP; // 0x10
	::GGHGAAEGOAM_NNGLLECLAJB* LDGNLJEMLJP; // 0x18
	::UnityEngine::RectTransform* JBHEHEEAKII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_COFLOEILHCO__CTOR_OFFSET))(this);
	}

	::System::Void DCMKKJOBOCO(::System::Boolean MONCHGMGEEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_COFLOEILHCO_DCMKKJOBOCO_OFFSET))(this, MONCHGMGEEA);
	}
};

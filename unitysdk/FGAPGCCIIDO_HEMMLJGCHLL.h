#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class GHABGNEMJHA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FGAPGCCIIDO_HEMMLJGCHLL_HCOJLBCLKEN_OFFSET UNITYSDK_OFFSET(0x15CC8960)
#define FGAPGCCIIDO_HEMMLJGCHLL__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC8950)

inline static constexpr unsigned int FGAPGCCIIDO_HEMMLJGCHLL_TypeDefinitionIndex = 88868;

class FGAPGCCIIDO_HEMMLJGCHLL : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::GHABGNEMJHA* FDKHEOJKDHH; // 0x20
	::System::Action_2<::System::UInt32, ::System::Boolean>* DHPAMMOKOBG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HEMMLJGCHLL__CTOR_OFFSET))(this);
	}

	::System::Void HCOJLBCLKEN(::System::UInt32 CGPFJEDKJNH, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HEMMLJGCHLL_HCOJLBCLKEN_OFFSET))(this, CGPFJEDKJNH, MDIDIAOPKEI);
	}
};

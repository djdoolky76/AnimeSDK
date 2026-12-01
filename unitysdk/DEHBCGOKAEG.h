#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIMIKLKNIIJ.h"
#include "unitysdk/PFHKEJOIFEO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ACKAFFHCMIN;
class HDCOOHEBMDI;
namespace System { class Action; }

#define DEHBCGOKAEG_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x10431DE0)
#define DEHBCGOKAEG_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x10431E70)
#define DEHBCGOKAEG_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x10431AD0)
#define DEHBCGOKAEG_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x104319B0)
#define DEHBCGOKAEG_NLIMNIOGCEM_OFFSET UNITYSDK_OFFSET(0x10431990)
#define DEHBCGOKAEG_PCHHGHDONHN_OFFSET UNITYSDK_OFFSET(0x10431D10)
#define DEHBCGOKAEG__CTOR_OFFSET UNITYSDK_OFFSET(0x10431D00)

inline static constexpr unsigned int DEHBCGOKAEG_TypeDefinitionIndex = 64733;

class DEHBCGOKAEG : public ::PFHKEJOIFEO
{
public:
	::DIMIKLKNIIJ JIMDCFBJJMM; // 0x10
	::System::Action* DFDIFIHOIMO; // 0x48
	::UnityEngine::Vector3 KJHNIEGGKDI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHBCGOKAEG__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 NLIMNIOGCEM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHBCGOKAEG_NLIMNIOGCEM_OFFSET))(this);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DEHBCGOKAEG_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DEHBCGOKAEG_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::UnityEngine::Vector3 PCHHGHDONHN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHBCGOKAEG_PCHHGHDONHN_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DEHBCGOKAEG_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DEHBCGOKAEG_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}
};

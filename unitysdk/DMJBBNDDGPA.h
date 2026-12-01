#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/NOIFPFJDBIJ.h"
#include "unitysdk/System/Object.h"

class DOMOPIKCNDC;
class GPFOACOJBJP;
class OPNODLCIMAE;

#define DMJBBNDDGPA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16D13820)
#define DMJBBNDDGPA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16D138B0)
#define DMJBBNDDGPA_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16D13AA0)
#define DMJBBNDDGPA__CTOR_OFFSET UNITYSDK_OFFSET(0x16D13810)

inline static constexpr unsigned int DMJBBNDDGPA_TypeDefinitionIndex = 73372;

class DMJBBNDDGPA : public ::System::Object
{
public:
	::Cinemachine::CameraState LAGALOPIDNK; // 0x10
	::DOMOPIKCNDC* KNPBFHHLKFM; // 0xF8
	::GPFOACOJBJP* HHFEFNMKAFD; // 0x100
	::NOIFPFJDBIJ JBNACPMOIFE; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJBBNDDGPA__CTOR_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::OPNODLCIMAE* JFOCNGJBBPF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::OPNODLCIMAE*, ::System::Single))((::PBYTE)hIl2Cpp + DMJBBNDDGPA_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF, HILCHFMJCHO);
	}

	::System::Void KBMCCJFGBFI(::OPNODLCIMAE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OPNODLCIMAE*))((::PBYTE)hIl2Cpp + DMJBBNDDGPA_KBMCCJFGBFI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJBBNDDGPA_NBKJJDCPCPM_OFFSET))(this);
	}
};

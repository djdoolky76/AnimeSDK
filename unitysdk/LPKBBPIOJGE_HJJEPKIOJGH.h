#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class LPKBBPIOJGE;

#define LPKBBPIOJGE_HJJEPKIOJGH_OFKHFHIGBAM_OFFSET UNITYSDK_OFFSET(0x131D9E50)
#define LPKBBPIOJGE_HJJEPKIOJGH__CTOR_OFFSET UNITYSDK_OFFSET(0x131D9E40)

inline static constexpr unsigned int LPKBBPIOJGE_HJJEPKIOJGH_TypeDefinitionIndex = 61085;

class LPKBBPIOJGE_HJJEPKIOJGH : public ::System::Object
{
public:
	::LPKBBPIOJGE* FNBOEMNMCMG; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKBBPIOJGE_HJJEPKIOJGH__CTOR_OFFSET))(this);
	}

	::System::Void OFKHFHIGBAM(::FNNGPGNPAME* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + LPKBBPIOJGE_HJJEPKIOJGH_OFKHFHIGBAM_OFFSET))(this, KALKEPJLGIN);
	}
};

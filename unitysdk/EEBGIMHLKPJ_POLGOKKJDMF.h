#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FDNCHBCODJP;

#define EEBGIMHLKPJ_POLGOKKJDMF_KGHAKPINOFO_OFFSET UNITYSDK_OFFSET(0x1AC6E0B0)
#define EEBGIMHLKPJ_POLGOKKJDMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6E0A0)

inline static constexpr unsigned int EEBGIMHLKPJ_POLGOKKJDMF_TypeDefinitionIndex = 49825;

class EEBGIMHLKPJ_POLGOKKJDMF : public ::System::Object
{
public:
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_POLGOKKJDMF__CTOR_OFFSET))(this);
	}

	::System::Void KGHAKPINOFO(::FDNCHBCODJP* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::FDNCHBCODJP*))((::PBYTE)hIl2Cpp + EEBGIMHLKPJ_POLGOKKJDMF_KGHAKPINOFO_OFFSET))(this, LIAKPCCGNHN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJFOGCBNPEE.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CKMBALIMIEC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x89DFC0)
#define CKMBALIMIEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x89DF10)
#define CKMBALIMIEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x89DE50)
#define CKMBALIMIEC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x89DFD0)
#define CKMBALIMIEC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x89E040)

inline static constexpr unsigned int CKMBALIMIEC_TypeDefinitionIndex = 40089;

struct alignas(4) CKMBALIMIEC
{
	::System::Int32 MLFCFFFLCAD; // 0x10
	::System::UInt32 MPJDIJPAPKG; // 0x14
	::System::UInt32 BAMCHMBDJLM; // 0x18
	::MoleMole::Config::DamageElementType JCKEILIIMCO; // 0x1C
	::KJFOGCBNPEE ICNJIHHLKDA; // 0x20
	::System::UInt32 KFEIDPOMFCO; // 0x24

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMBALIMIEC_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::CKMBALIMIEC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CKMBALIMIEC))((::PBYTE)hIl2Cpp + CKMBALIMIEC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CKMBALIMIEC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CKMBALIMIEC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMBALIMIEC_KFOEDOONLKE_OFFSET))(this);
	}
};

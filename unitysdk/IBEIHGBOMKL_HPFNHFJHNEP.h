#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IBEIHGBOMKL_HPFNHFJHNEP__CTOR_OFFSET UNITYSDK_OFFSET(0x155E1080)

inline static constexpr unsigned int IBEIHGBOMKL_HPFNHFJHNEP_TypeDefinitionIndex = 76497;

class IBEIHGBOMKL_HPFNHFJHNEP : public ::System::Object
{
public:
	::UnityEngine::Vector3 LCLPCOEIIFJ; // 0x10
	::System::Boolean OBIHDLCBKPI; // 0x1C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x20
	::System::Byte _padding1[0x4];
	::Unity::Jobs::JobHandle PIBBMHHEFDO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIHGBOMKL_HPFNHFJHNEP__CTOR_OFFSET))(this);
	}
};

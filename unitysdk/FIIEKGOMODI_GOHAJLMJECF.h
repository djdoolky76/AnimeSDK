#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMKOOGNPMFI;
namespace UnityEngine { class Camera; }

#define FIIEKGOMODI_GOHAJLMJECF_GIHLNMPIGLJ_OFFSET UNITYSDK_OFFSET(0x12D5BD50)
#define FIIEKGOMODI_GOHAJLMJECF__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5BD40)

inline static constexpr unsigned int FIIEKGOMODI_GOHAJLMJECF_TypeDefinitionIndex = 77166;

class FIIEKGOMODI_GOHAJLMJECF : public ::System::Object
{
public:
	::UnityEngine::Camera* INEDJHMBJOH; // 0x10
	::EMKOOGNPMFI* ADGCIAJAFEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIEKGOMODI_GOHAJLMJECF__CTOR_OFFSET))(this);
	}

	::System::Void GIHLNMPIGLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIEKGOMODI_GOHAJLMJECF_GIHLNMPIGLJ_OFFSET))(this);
	}
};

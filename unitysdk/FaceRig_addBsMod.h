#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FaceRig;
namespace UnityEngine { class GameObject; }

#define FACERIG_ADDBSMOD__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE520)

inline static constexpr unsigned int FaceRig_addBsMod_TypeDefinitionIndex = 10802;

class FaceRig_addBsMod : public ::System::Object
{
public:
	::UnityEngine::GameObject* BsMod; // 0x10
	::FaceRig* faceRigReference; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_ADDBSMOD__CTOR_OFFSET))(this);
	}
};

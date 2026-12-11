#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FACERIG_ADDCTRL_ADDDRIVINGOBJECTS_ADDFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE980)

inline static constexpr unsigned int FaceRig_AddCtrl_AddDrivingObjects_Addframe_TypeDefinitionIndex = 10803;

class FaceRig_AddCtrl_AddDrivingObjects_Addframe : public ::System::Object
{
public:
	::System::Single Frame; // 0x10
	::System::Boolean Pos; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 localPosition; // 0x18
	::System::Boolean Rot; // 0x24
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 localEuler; // 0x28
	::System::Boolean Scale; // 0x34
	::System::Byte _padding2[0x3];
	::UnityEngine::Vector3 localScale; // 0x38
	::System::Boolean visibility; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRL_ADDDRIVINGOBJECTS_ADDFRAME__CTOR_OFFSET))(this);
	}
};

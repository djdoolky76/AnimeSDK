#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LookDevControllerManager;
class LookDevVisualEditor;

#define LOOKDEVVISUALMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC09A1F0)

inline static constexpr unsigned int LookDevVisualManager_TypeDefinitionIndex = 11447;

class LookDevVisualManager : public ::System::Object
{
public:
	::LookDevControllerManager* ControllerManager; // 0x10
	::LookDevVisualEditor* _EditorVisual; // 0x18

	::System::Void _ctor(::LookDevControllerManager* F8D18C93C47B0B96)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALMANAGER__CTOR_OFFSET))(this, F8D18C93C47B0B96);
	}
};

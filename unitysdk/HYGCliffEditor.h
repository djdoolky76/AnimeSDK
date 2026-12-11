#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Texture; }

#define HYGCLIFFEDITOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC9E5C50)
#define HYGCLIFFEDITOR_START_OFFSET UNITYSDK_OFFSET(0xC9E5CF0)
#define HYGCLIFFEDITOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xC9E5A80)
#define HYGCLIFFEDITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E5A60)

inline static constexpr unsigned int HYGCliffEditor_TypeDefinitionIndex = 15187;

class HYGCliffEditor : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean CliffHeightRampOn; // 0x20
	::System::Byte _padding0[0x7];
	::UnityEngine::Texture* HeightRamp; // 0x28
	::System::Single StartHeight; // 0x30
	::System::Single EndHeight; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGCLIFFEDITOR__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGCLIFFEDITOR_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGCLIFFEDITOR_ONENABLE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGCLIFFEDITOR_START_OFFSET))(this);
	}
};

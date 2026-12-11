#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class Text; }

#define NEW_SIMULATIONTESTPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0x878B820)
#define NEW_SIMULATIONTESTPANEL_CLOSETESTPANEL_OFFSET UNITYSDK_OFFSET(0x878C310)
#define NEW_SIMULATIONTESTPANEL_ENABLESIMULATION_OFFSET UNITYSDK_OFFSET(0x878C510)
#define NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_0_OFFSET UNITYSDK_OFFSET(0x878C470)
#define NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_1_OFFSET UNITYSDK_OFFSET(0x878BB80)
#define NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_2_OFFSET UNITYSDK_OFFSET(0x878B9B0)
#define NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_3_OFFSET UNITYSDK_OFFSET(0x878B8D0)
#define NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_4_OFFSET UNITYSDK_OFFSET(0x878BE30)
#define NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_5_OFFSET UNITYSDK_OFFSET(0x878C0A0)
#define NEW_SIMULATIONTESTPANEL_OPENTESTPANEL_OFFSET UNITYSDK_OFFSET(0x878C3C0)
#define NEW_SIMULATIONTESTPANEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x878B760)
#define NEW_SIMULATIONTESTPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x878B800)

inline static constexpr unsigned int New_SimulationTestPanel_TypeDefinitionIndex = 19224;

class New_SimulationTestPanel : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* testPanel; // 0x20
	::UnityEngine::UI::InputField* inputField; // 0x28
	::UnityEngine::UI::Text* txt; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_UPDATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_AWAKE_OFFSET))(this);
	}

	::System::Void OnButtonClick_3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_3_OFFSET))(this);
	}

	::System::Void OnButtonClick_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_2_OFFSET))(this);
	}

	::System::Void OnButtonClick_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_1_OFFSET))(this);
	}

	::System::Void OnButtonClick_4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_4_OFFSET))(this);
	}

	::System::Void OnButtonClick_5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_5_OFFSET))(this);
	}

	::System::Void CloseTestPanel()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_CLOSETESTPANEL_OFFSET))(this);
	}

	::System::Void OpenTestPanel()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_OPENTESTPANEL_OFFSET))(this);
	}

	::System::Void OnButtonClick_0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ONBUTTONCLICK_0_OFFSET))(this);
	}

	::System::Void EnableSimulation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONTESTPANEL_ENABLESIMULATION_OFFSET))(this);
	}
};

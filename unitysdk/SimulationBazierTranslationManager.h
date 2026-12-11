#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

class SimulationBazierTranslation;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define SIMULATIONBAZIERTRANSLATIONMANAGER_ADDCALIN_OFFSET UNITYSDK_OFFSET(0xA462130)
#define SIMULATIONBAZIERTRANSLATIONMANAGER_ADD_OFFSET UNITYSDK_OFFSET(0xA461E00)
#define SIMULATIONBAZIERTRANSLATIONMANAGER_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA462250)
#define SIMULATIONBAZIERTRANSLATIONMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA461C10)
#define SIMULATIONBAZIERTRANSLATIONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA462310)
#define SIMULATIONBAZIERTRANSLATIONMANAGER___IFIXBASEPROXY_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA462240)
#define SIMULATIONBAZIERTRANSLATIONMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA462300)

inline static constexpr unsigned int SimulationBazierTranslationManager_TypeDefinitionIndex = 24961;

class SimulationBazierTranslationManager : public ::SimulationRoot
{
public:
	static ::SimulationBazierTranslationManager** StaticGet_instance()
	{
		return (::SimulationBazierTranslationManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationBazierTranslationManager_TypeDefinitionIndex)->GetStaticField(0xA370, 2);
	}
	::UnityEngine::AnimationCurve* calinCurve; // 0x20
	::System::Collections::Generic::List_1<::SimulationBazierTranslation*>* translations; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	static ::SimulationBazierTranslation* Add(::UnityEngine::Transform* B047D8644A566BBB, ::UnityEngine::Transform* A10143C709BB3C3D, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single B5A59CD94FE7B978, ::System::Action* B3D271288425E9AB, ::System::Boolean BDFB6FD8738F33D5)
	{
		return ((::SimulationBazierTranslation*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER_ADD_OFFSET))(B047D8644A566BBB, A10143C709BB3C3D, AFD5C6E23FE127FA, FF7CBD80374EBF06, B5A59CD94FE7B978, B3D271288425E9AB, BDFB6FD8738F33D5);
	}

	static ::System::Void AddCalin(::UnityEngine::Transform* B047D8644A566BBB, ::UnityEngine::Transform* A10143C709BB3C3D, ::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER_ADDCALIN_OFFSET))(B047D8644A566BBB, A10143C709BB3C3D, AFD5C6E23FE127FA, B3D271288425E9AB);
	}

	::System::Void __iFixBaseProxy_HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER___IFIXBASEPROXY_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}
};

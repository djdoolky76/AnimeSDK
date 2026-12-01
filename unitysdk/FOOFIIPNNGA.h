#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NIFJNBKJJEF;
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace System { class Object; }

#define FOOFIIPNNGA_JAMECCKIOGN_OFFSET UNITYSDK_OFFSET(0x151BCEF0)
#define FOOFIIPNNGA_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x151BC740)
#define FOOFIIPNNGA__CTOR_OFFSET UNITYSDK_OFFSET(0x151BCEE0)

inline static constexpr unsigned int FOOFIIPNNGA_TypeDefinitionIndex = 42961;

class FOOFIIPNNGA : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOFIIPNNGA__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FOOFIIPNNGA_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::NIFJNBKJJEF* JAMECCKIOGN(::Foundation::Unreal::FTransform3D PNMMNDFPELC, ::MoleMole::ConfigAnimationCurveGroup* ILMBBAJJKMH, ::UnityEngine::Vector3 JCIPHFODLEC, ::UnityEngine::Vector3 PALHKPEHABB, ::System::Single HAFKJOIKJEH)
	{
		return ((::NIFJNBKJJEF*(*)(::Foundation::Unreal::FTransform3D, ::MoleMole::ConfigAnimationCurveGroup*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FOOFIIPNNGA_JAMECCKIOGN_OFFSET))(PNMMNDFPELC, ILMBBAJJKMH, JCIPHFODLEC, PALHKPEHABB, HAFKJOIKJEH);
	}
};

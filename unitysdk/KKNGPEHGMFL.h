#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Behaviour; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Renderer; }

#define KKNGPEHGMFL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B9ED90)

inline static constexpr unsigned int KKNGPEHGMFL_TypeDefinitionIndex = 42993;

class KKNGPEHGMFL : public ::System::Object
{
public:
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* EPBPBOAHBKO; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Behaviour*>* FIFBBDKGGIE; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* DEPCFNEHHOB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNGPEHGMFL__CTOR_OFFSET))(this);
	}
};

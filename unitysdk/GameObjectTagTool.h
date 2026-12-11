#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GameObjectTag.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEOBJECTTAGTOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0xCCD4EF0)
#define GAMEOBJECTTAGTOOL_HASTAG_OFFSET UNITYSDK_OFFSET(0xCCD5050)
#define GAMEOBJECTTAGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD5030)

inline static constexpr unsigned int GameObjectTagTool_TypeDefinitionIndex = 15991;

class GameObjectTagTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::GameObjectTag>* _tags; // 0x20
	::System::Collections::Generic::HashSet_1<::GameObjectTag>* _tagSet; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEOBJECTTAGTOOL__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEOBJECTTAGTOOL_AWAKE_OFFSET))(this);
	}

	::System::Boolean HasTag(::GameObjectTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::GameObjectTag))((::PBYTE)hIl2Cpp + GAMEOBJECTTAGTOOL_HASTAG_OFFSET))(this, AF861BD530DB4C30);
	}
};

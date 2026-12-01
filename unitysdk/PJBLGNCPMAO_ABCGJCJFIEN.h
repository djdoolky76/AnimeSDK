#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class GameObject; }

#define PJBLGNCPMAO_ABCGJCJFIEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C5B00)

inline static constexpr unsigned int PJBLGNCPMAO_ABCGJCJFIEN_TypeDefinitionIndex = 58476;

class PJBLGNCPMAO_ABCGJCJFIEN : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle PBDKKEODFLN; // 0x10
	::UnityEngine::GameObject* EPNJKHIKJHM; // 0x30
	::System::Collections::Generic::Queue_1<::System::Action_1<::UnityEngine::GameObject*>*>* ONDDFGOALCI; // 0x38
	::Foundation::AssetPath PCPFJCJECKB; // 0x40
	::System::Collections::Generic::Stack_1<::UnityEngine::GameObject*>* IMPNDBBECMP; // 0x50
	::System::Boolean AOBGINCIKKL; // 0x58
	::System::Boolean MHFCMGBCICO; // 0x59

	::System::Void _ctor(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_ABCGJCJFIEN__CTOR_OFFSET))(this, PNMFOKAHPHG);
	}
};

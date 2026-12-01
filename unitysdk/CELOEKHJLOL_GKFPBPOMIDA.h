#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define CELOEKHJLOL_GKFPBPOMIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x18008090)

inline static constexpr unsigned int CELOEKHJLOL_GKFPBPOMIDA_TypeDefinitionIndex = 47207;

class CELOEKHJLOL_GKFPBPOMIDA : public ::System::Object
{
public:
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x10
	::UnityEngine::GameObject* IPOGONNLEIC; // 0x18
	::System::Int32 ELIJAEHBJAP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_GKFPBPOMIDA__CTOR_OFFSET))(this);
	}
};

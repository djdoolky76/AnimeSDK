#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10893E84F7BF0D9;
namespace UnityEngine { class Texture2D; }

#define B10893E84F7BF0D9_B24ACEF69977B906_B632C1E6D46FD375_OFFSET UNITYSDK_OFFSET(0xAB183D0)
#define B10893E84F7BF0D9_B24ACEF69977B906__CTOR_OFFSET UNITYSDK_OFFSET(0xAB153C0)

inline static constexpr unsigned int B10893E84F7BF0D9_B24ACEF69977B906_TypeDefinitionIndex = 4120;

class B10893E84F7BF0D9_B24ACEF69977B906 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* FCB33209A692E773; // 0x10
	::B10893E84F7BF0D9* BC616BB28EA26010; // 0x18
	::System::UInt64 F8F142A46AD51F86; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_B24ACEF69977B906__CTOR_OFFSET))(this);
	}

	::System::Void B632C1E6D46FD375(::System::Int32 A315CCB7B9A70099, ::UnityEngine::Texture2D* E61A2EEE1E3B2FB2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_B24ACEF69977B906_B632C1E6D46FD375_OFFSET))(this, A315CCB7B9A70099, E61A2EEE1E3B2FB2);
	}
};

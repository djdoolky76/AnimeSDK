#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace UnityEngine { class Texture2D; }

#define P3D_UNDOSTATE_PERFORM_OFFSET UNITYSDK_OFFSET(0xC7452E0)
#define P3D_UNDOSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC745520)

inline static constexpr unsigned int P3D_UndoState_TypeDefinitionIndex = 14030;

class P3D_UndoState : public ::System::Object
{
public:
	::UnityEngine::Texture2D* Texture; // 0x10
	::System::Int32 Width; // 0x18
	::System::Int32 Height; // 0x1C
	::Il2CppArray<::UnityEngine::Color32>* Pixels; // 0x20

	::System::Void _ctor(::UnityEngine::Texture2D* BF1527F3EBB17DA7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + P3D_UNDOSTATE__CTOR_OFFSET))(this, BF1527F3EBB17DA7);
	}

	::System::Void Perform()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_UNDOSTATE_PERFORM_OFFSET))(this);
	}
};

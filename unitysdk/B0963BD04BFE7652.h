#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B38F7B89979C167E;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }

#define B0963BD04BFE7652_F04553578D6717FA_1_OFFSET UNITYSDK_OFFSET(0xCC83F60)
#define B0963BD04BFE7652_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xCC83330)

inline static constexpr unsigned int B0963BD04BFE7652_TypeDefinitionIndex = 15863;

class B0963BD04BFE7652 : public ::System::Object
{
public:
	// static const ::System::Int32 E2D17E9B1CD42110 = 0x4; // 0x0
	// static const ::System::Int32 EAE5B9ED242B6BD3 = 0x3; // 0x0

	static ::System::Boolean F04553578D6717FA(::UnityEngine::GameObject* FF234AD3F764F6AB, ::B38F7B89979C167E*& A647DED12DEDADCB, ::UnityEngine::MeshRenderer*& B506469463C8132C, ::UnityEngine::MiHoYoLodMeshGroup*& EE92DD6F14C5BD74, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::B38F7B89979C167E*&, ::UnityEngine::MeshRenderer*&, ::UnityEngine::MiHoYoLodMeshGroup*&, ::System::String*&))((::PBYTE)hIl2Cpp + B0963BD04BFE7652_F04553578D6717FA_OFFSET))(FF234AD3F764F6AB, A647DED12DEDADCB, B506469463C8132C, EE92DD6F14C5BD74, BF2D9C596B514F72);
	}

	static ::System::Boolean F04553578D6717FA_1(::UnityEngine::GameObject* FF234AD3F764F6AB, ::B38F7B89979C167E*& A647DED12DEDADCB, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::B38F7B89979C167E*&, ::System::String*&))((::PBYTE)hIl2Cpp + B0963BD04BFE7652_F04553578D6717FA_1_OFFSET))(FF234AD3F764F6AB, A647DED12DEDADCB, BF2D9C596B514F72);
	}
};

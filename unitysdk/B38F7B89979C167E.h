#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define B38F7B89979C167E_A312A4E5515BE200_OFFSET UNITYSDK_OFFSET(0xB4289F0)
#define B38F7B89979C167E_A620E118E4D393A2_OFFSET UNITYSDK_OFFSET(0xB428A30)
#define B38F7B89979C167E__CTOR_OFFSET UNITYSDK_OFFSET(0xB428A50)

inline static constexpr unsigned int B38F7B89979C167E_TypeDefinitionIndex = 830;

class B38F7B89979C167E : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Mesh*>* A16B1B16BE1A7594; // 0x10
	::System::String* A598F3D2B3DC595D; // 0x18
	::Il2CppArray<::UnityEngine::Material*>* FD38A4DAA0C3E18C; // 0x20

	::System::Void _ctor(::Il2CppArray<::UnityEngine::Mesh*>* F8F50CB1252D534B, ::Il2CppArray<::UnityEngine::Material*>* AA40436C36E52E0D, ::System::String* BB30DD6CC0793970)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Mesh*>*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::String*))((::PBYTE)hIl2Cpp + B38F7B89979C167E__CTOR_OFFSET))(this, F8F50CB1252D534B, AA40436C36E52E0D, BB30DD6CC0793970);
	}

	::UnityEngine::Mesh* A312A4E5515BE200()
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + B38F7B89979C167E_A312A4E5515BE200_OFFSET))(this);
	}

	::System::Int32 A620E118E4D393A2()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B38F7B89979C167E_A620E118E4D393A2_OFFSET))(this);
	}
};

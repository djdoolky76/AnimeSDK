#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }
namespace UnityEngine { class Transform; }

#define F20BEA9A7A24AA6B_BA047961488A1DA7_OFFSET UNITYSDK_OFFSET(0xB61B9F0)
#define F20BEA9A7A24AA6B_BED0DE8238A78964_OFFSET UNITYSDK_OFFSET(0xB61B620)
#define F20BEA9A7A24AA6B_E569405675690CD5_OFFSET UNITYSDK_OFFSET(0xB61B530)
#define F20BEA9A7A24AA6B_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xB61B770)
#define F20BEA9A7A24AA6B_F3C4BF3A0724A014_OFFSET UNITYSDK_OFFSET(0xB61B950)
#define F20BEA9A7A24AA6B__CTOR_OFFSET UNITYSDK_OFFSET(0xB6038B0)

inline static constexpr unsigned int F20BEA9A7A24AA6B_TypeDefinitionIndex = 8225;

class F20BEA9A7A24AA6B : public ::System::Object
{
public:
	::UnityEngine::MeshRenderer* BD96C80E1EB96373; // 0x10
	::UnityEngine::GameObject* F0641BFAAE50CE14; // 0x18
	::UnityEngine::MeshFilter* E26BB4E0075C29A2; // 0x20
	::UnityEngine::MeshRenderer* B47BA999002E9269; // 0x28
	::UnityEngine::MiHoYoLodMeshGroup* EFBCA90E8235852D; // 0x30
	::UnityEngine::GameObject* A6C520696E9CD4EF; // 0x38
	::UnityEngine::MiHoYoLodMeshGroup* F3D1194DBAE3E514; // 0x40
	::Il2CppArray<::UnityEngine::Mesh*>* A16B1B16BE1A7594; // 0x48
	::System::Int32 FFCB23FF8DF20D0B; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F20BEA9A7A24AA6B__CTOR_OFFSET))(this);
	}

	::System::Int32 E569405675690CD5()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F20BEA9A7A24AA6B_E569405675690CD5_OFFSET))(this);
	}

	::System::String* BED0DE8238A78964()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F20BEA9A7A24AA6B_BED0DE8238A78964_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F20BEA9A7A24AA6B_F1B304E66804104C_OFFSET))(this);
	}

	::System::Boolean F3C4BF3A0724A014()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F20BEA9A7A24AA6B_F3C4BF3A0724A014_OFFSET))(this);
	}

	::System::Boolean BA047961488A1DA7(::UnityEngine::Transform* F08C350449F3D966)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F20BEA9A7A24AA6B_BA047961488A1DA7_OFFSET))(this, F08C350449F3D966);
	}
};

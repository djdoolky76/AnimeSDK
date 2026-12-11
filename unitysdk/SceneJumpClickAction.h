#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingClickAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define SCENEJUMPCLICKACTION_GETSCENENAME_OFFSET UNITYSDK_OFFSET(0xCBCD180)
#define SCENEJUMPCLICKACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBCD0C0)
#define SCENEJUMPCLICKACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xCBCD2B0)
#define SCENEJUMPCLICKACTION_JUMPSCENE_OFFSET UNITYSDK_OFFSET(0xCBCD6B0)
#define SCENEJUMPCLICKACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCD800)
#define SCENEJUMPCLICKACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBCD2A0)

inline static constexpr unsigned int SceneJumpClickAction_TypeDefinitionIndex = 15598;

class SceneJumpClickAction : public ::TrackingClickAction
{
public:
	::System::UInt32 sceneId; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::String* GetSceneName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION_GETSCENENAME_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean Invoke(::System::Action_1<::System::Boolean>* AC7239CDFA2FB008)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION_INVOKE_OFFSET))(this, AC7239CDFA2FB008);
	}

	::System::Void JumpScene(::System::Action_1<::System::Boolean>* AC7239CDFA2FB008)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + SCENEJUMPCLICKACTION_JUMPSCENE_OFFSET))(this, AC7239CDFA2FB008);
	}
};

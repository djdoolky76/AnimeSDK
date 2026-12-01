#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJOCMCHCHEP;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define PBGECEOCAFK_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0x1929B690)
#define PBGECEOCAFK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1929B5A0)
#define PBGECEOCAFK_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x1929B290)
#define PBGECEOCAFK_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1929B280)
#define PBGECEOCAFK_POLISH_OFFSET UNITYSDK_OFFSET(0x1929B540)
#define PBGECEOCAFK_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1929B470)
#define PBGECEOCAFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1929B590)

inline static constexpr unsigned int PBGECEOCAFK_TypeDefinitionIndex = 56424;

class PBGECEOCAFK : public ::System::Object
{
public:
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x10
	::System::String* PEMMLIEOOCD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGECEOCAFK__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGECEOCAFK_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGECEOCAFK_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGECEOCAFK_RECYCLE_OFFSET))(this);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGECEOCAFK_POLISH_OFFSET))(this);
	}

	static ::PBGECEOCAFK* FCMCFAJKCED(::UnityEngine::GameObject* NNMAMNEJJAL, ::System::String* PEMMLIEOOCD)
	{
		return ((::PBGECEOCAFK*(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + PBGECEOCAFK_FCMCFAJKCED_OFFSET))(NNMAMNEJJAL, PEMMLIEOOCD);
	}

	static ::PBGECEOCAFK* FCMCFAJKCED_1(::FJOCMCHCHEP* AKKLNKEOECJ)
	{
		return ((::PBGECEOCAFK*(*)(::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + PBGECEOCAFK_FCMCFAJKCED_1_OFFSET))(AKKLNKEOECJ);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define F689FB21CBDC57F1_FD930DBCA48466C7_F6629BD52E69A228_OFFSET UNITYSDK_OFFSET(0x8B628F0)
#define F689FB21CBDC57F1_FD930DBCA48466C7__CTOR_OFFSET UNITYSDK_OFFSET(0x8B616A0)

inline static constexpr unsigned int F689FB21CBDC57F1_FD930DBCA48466C7_TypeDefinitionIndex = 20568;

class F689FB21CBDC57F1_FD930DBCA48466C7 : public ::System::Object
{
public:
	::UnityEngine::GameObject* FE830FC7A854C6E4; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F689FB21CBDC57F1_FD930DBCA48466C7__CTOR_OFFSET))(this);
	}

	::System::Void F6629BD52E69A228(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F689FB21CBDC57F1_FD930DBCA48466C7_F6629BD52E69A228_OFFSET))(this, F3750C4E81B54C2E);
	}
};

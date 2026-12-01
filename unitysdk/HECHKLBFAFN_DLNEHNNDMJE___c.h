#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace UnityEngine::Events { class UnityAction; }

#define HECHKLBFAFN_DLNEHNNDMJE___C_GNFIIINGPPP_OFFSET UNITYSDK_OFFSET(0x13BC4540)
#define HECHKLBFAFN_DLNEHNNDMJE___C_HEGNPHLKOKL_OFFSET UNITYSDK_OFFSET(0x13BC4530)
#define HECHKLBFAFN_DLNEHNNDMJE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BC44E0)
#define HECHKLBFAFN_DLNEHNNDMJE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC4520)

inline static constexpr unsigned int HECHKLBFAFN_DLNEHNNDMJE___c_TypeDefinitionIndex = 59777;

class HECHKLBFAFN_DLNEHNNDMJE___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__15_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HECHKLBFAFN_DLNEHNNDMJE___c_TypeDefinitionIndex)->GetStaticField(0x3DE90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HECHKLBFAFN_DLNEHNNDMJE___c_TypeDefinitionIndex)->GetStaticField(0x3DE98);
	}
	static ::System::Action** StaticGet___9__15_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HECHKLBFAFN_DLNEHNNDMJE___c_TypeDefinitionIndex)->GetStaticField(0x3DEA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HECHKLBFAFN_DLNEHNNDMJE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECHKLBFAFN_DLNEHNNDMJE___C__CTOR_OFFSET))(this);
	}

	::System::Void HEGNPHLKOKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECHKLBFAFN_DLNEHNNDMJE___C_HEGNPHLKOKL_OFFSET))(this);
	}

	::System::Void GNFIIINGPPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECHKLBFAFN_DLNEHNNDMJE___C_GNFIIINGPPP_OFFSET))(this);
	}
};

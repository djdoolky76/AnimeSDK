#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBIGMPPJCLA.h"
#include "unitysdk/System/Object.h"

#define DPIMIAPICCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE99C50)

inline static constexpr unsigned int DPIMIAPICCH_TypeDefinitionIndex = 76744;

class DPIMIAPICCH : public ::System::Object
{
public:
	static ::Il2CppArray<::FBIGMPPJCLA>** StaticGet_DGGBEBLHPND()
	{
		return (::Il2CppArray<::FBIGMPPJCLA>**)Il2CppClass::FromTypeDefinitionIndex(DPIMIAPICCH_TypeDefinitionIndex)->GetStaticField(0x53E60);
	}
	static ::System::Int32* StaticGet_ABHHEICMLGP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DPIMIAPICCH_TypeDefinitionIndex)->GetStaticField(0x150C0);
	}
	// static const ::System::Int32 CJCNNJOPOOF = 0x100; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPIMIAPICCH__CCTOR_OFFSET))();
	}
};

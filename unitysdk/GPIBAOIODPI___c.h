#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GPIBAOIODPI___C_CEAPBEILHHL_OFFSET UNITYSDK_OFFSET(0x17549300)
#define GPIBAOIODPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x175492B0)
#define GPIBAOIODPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x175492F0)

inline static constexpr unsigned int GPIBAOIODPI___c_TypeDefinitionIndex = 74166;

class GPIBAOIODPI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPIBAOIODPI___c_TypeDefinitionIndex)->GetStaticField(0x33A70);
	}
	static ::System::Action** StaticGet___9__0_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GPIBAOIODPI___c_TypeDefinitionIndex)->GetStaticField(0x33A78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPIBAOIODPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIBAOIODPI___C__CTOR_OFFSET))(this);
	}

	::System::Void CEAPBEILHHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIBAOIODPI___C_CEAPBEILHHL_OFFSET))(this);
	}
};

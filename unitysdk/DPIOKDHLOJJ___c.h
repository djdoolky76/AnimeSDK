#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DPIOKDHLOJJ___C_CDOEHPEIOJC_OFFSET UNITYSDK_OFFSET(0x1AC5F7E0)
#define DPIOKDHLOJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC5F790)
#define DPIOKDHLOJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC5F7D0)

inline static constexpr unsigned int DPIOKDHLOJJ___c_TypeDefinitionIndex = 96779;

class DPIOKDHLOJJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DPIOKDHLOJJ___c_TypeDefinitionIndex)->GetStaticField(0x40C20);
	}
	static ::System::Action** StaticGet___9__51_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DPIOKDHLOJJ___c_TypeDefinitionIndex)->GetStaticField(0x40C28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPIOKDHLOJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIOKDHLOJJ___C__CTOR_OFFSET))(this);
	}

	::System::Void CDOEHPEIOJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIOKDHLOJJ___C_CDOEHPEIOJC_OFFSET))(this);
	}
};

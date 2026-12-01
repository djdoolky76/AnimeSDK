#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLHLAPMDLFE.h"
#include "unitysdk/System/Object.h"

#define OKMHNLIFGFI___C_CAHAAJNFIEK_OFFSET UNITYSDK_OFFSET(0x1D4B5F00)
#define OKMHNLIFGFI___C_OONMBICMFAG_OFFSET UNITYSDK_OFFSET(0x1D4B5EF0)
#define OKMHNLIFGFI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D4B5EA0)
#define OKMHNLIFGFI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4B5EE0)

inline static constexpr unsigned int OKMHNLIFGFI___c_TypeDefinitionIndex = 24548;

class OKMHNLIFGFI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OKMHNLIFGFI___c_TypeDefinitionIndex)->GetStaticField(0x21530);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKMHNLIFGFI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMHNLIFGFI___C__CTOR_OFFSET))(this);
	}

	::GLHLAPMDLFE OONMBICMFAG(::System::Int32 CLNKAKKJGIA)
	{
		return ((::GLHLAPMDLFE(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKMHNLIFGFI___C_OONMBICMFAG_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 CAHAAJNFIEK(::GLHLAPMDLFE CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::GLHLAPMDLFE))((::PBYTE)hIl2Cpp + OKMHNLIFGFI___C_CAHAAJNFIEK_OFFSET))(this, CLNKAKKJGIA);
	}
};

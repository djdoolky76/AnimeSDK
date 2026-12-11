#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define FCCE886A3E235F07_A609CE509FE9FE2D_OFFSET UNITYSDK_OFFSET(0xD0F4900)
#define FCCE886A3E235F07_B2EB6DE2BD05F7C3_OFFSET UNITYSDK_OFFSET(0xD0F4E40)
#define FCCE886A3E235F07_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xD0F4A40)
#define FCCE886A3E235F07_ED9879402D316B64_OFFSET UNITYSDK_OFFSET(0xD0F4D00)

inline static constexpr unsigned int FCCE886A3E235F07_TypeDefinitionIndex = 17273;

class FCCE886A3E235F07 : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_F6CBCD4B7EA0C6D2()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(FCCE886A3E235F07_TypeDefinitionIndex)->GetStaticField(0x10738, 2);
	}
	static ::UnityEngine::Material** StaticGet_E2ACA7026DAEE225()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(FCCE886A3E235F07_TypeDefinitionIndex)->GetStaticField(0x10740, 2);
	}
	static ::UnityEngine::Material** StaticGet_AFA5C625C633334D()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(FCCE886A3E235F07_TypeDefinitionIndex)->GetStaticField(0x10748, 2);
	}

	static ::UnityEngine::Material* A609CE509FE9FE2D()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + FCCE886A3E235F07_A609CE509FE9FE2D_OFFSET))();
	}

	static ::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCCE886A3E235F07_E02CCE0EDC69518B_OFFSET))();
	}

	static ::UnityEngine::Material* ED9879402D316B64()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + FCCE886A3E235F07_ED9879402D316B64_OFFSET))();
	}

	static ::UnityEngine::Material* B2EB6DE2BD05F7C3()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + FCCE886A3E235F07_B2EB6DE2BD05F7C3_OFFSET))();
	}
};

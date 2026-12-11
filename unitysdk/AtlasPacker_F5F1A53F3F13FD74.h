#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define ATLASPACKER_F5F1A53F3F13FD74_EC71826E1C1F11F0_OFFSET UNITYSDK_OFFSET(0xA71F1F0)
#define ATLASPACKER_F5F1A53F3F13FD74_EF41C6BA289B4FAF_OFFSET UNITYSDK_OFFSET(0xA71F1B0)
#define ATLASPACKER_F5F1A53F3F13FD74__CTOR_OFFSET UNITYSDK_OFFSET(0xA720C10)

inline static constexpr unsigned int AtlasPacker_F5F1A53F3F13FD74_TypeDefinitionIndex = 25878;

class AtlasPacker_F5F1A53F3F13FD74 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B7EBC86B09C4104E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtlasPacker_F5F1A53F3F13FD74_TypeDefinitionIndex)->GetStaticField(0x7630, 1);
	}
	::UnityEngine::Texture2D* B8D498C47B287F78; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATLASPACKER_F5F1A53F3F13FD74__CTOR_OFFSET))(this);
	}

	::System::Int32 EF41C6BA289B4FAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ATLASPACKER_F5F1A53F3F13FD74_EF41C6BA289B4FAF_OFFSET))(this);
	}

	::System::Int32 EC71826E1C1F11F0()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ATLASPACKER_F5F1A53F3F13FD74_EC71826E1C1F11F0_OFFSET))(this);
	}
};

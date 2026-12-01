#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NHHPCFILCDE___C_OANEIKANMMP_OFFSET UNITYSDK_OFFSET(0x161BE800)
#define NHHPCFILCDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x161BE7B0)
#define NHHPCFILCDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x161BE7F0)

inline static constexpr unsigned int NHHPCFILCDE___c_TypeDefinitionIndex = 47497;

class NHHPCFILCDE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHHPCFILCDE___c_TypeDefinitionIndex)->GetStaticField(0x4FDD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHHPCFILCDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHHPCFILCDE___C__CTOR_OFFSET))(this);
	}

	::System::Void OANEIKANMMP(::System::String* GNHKBLFIFEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHHPCFILCDE___C_OANEIKANMMP_OFFSET))(this, GNHKBLFIFEA);
	}
};

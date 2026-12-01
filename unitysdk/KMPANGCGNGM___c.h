#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KMPANGCGNGM___C_DKDAFFDIPAH_OFFSET UNITYSDK_OFFSET(0x16BA93C0)
#define KMPANGCGNGM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BA9370)
#define KMPANGCGNGM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16BA93B0)

inline static constexpr unsigned int KMPANGCGNGM___c_TypeDefinitionIndex = 87037;

class KMPANGCGNGM___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__7_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KMPANGCGNGM___c_TypeDefinitionIndex)->GetStaticField(0x54FB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMPANGCGNGM___c_TypeDefinitionIndex)->GetStaticField(0x54FB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMPANGCGNGM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPANGCGNGM___C__CTOR_OFFSET))(this);
	}

	::System::Void DKDAFFDIPAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPANGCGNGM___C_DKDAFFDIPAH_OFFSET))(this);
	}
};

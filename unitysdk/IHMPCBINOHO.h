#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMEJJMDHBMH;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define IHMPCBINOHO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1699E440)
#define IHMPCBINOHO_PFDFPCIAACH_OFFSET UNITYSDK_OFFSET(0x1699E500)
#define IHMPCBINOHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1699E430)

inline static constexpr unsigned int IHMPCBINOHO_TypeDefinitionIndex = 45251;

class IHMPCBINOHO : public ::System::Object
{
public:
	::System::String* GGFDKOGOFDL; // 0x10
	::MoleMole::Battle::Entity* JHKOOCCFMBK; // 0x18
	::System::String* CAADNAHDJKA; // 0x20
	::BMEJJMDHBMH* LEIJNHIFBPB; // 0x28
	::System::Int32 EILAHPIHEJA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMPCBINOHO__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMPCBINOHO_DISPOSE_OFFSET))(this);
	}

	::System::Void PFDFPCIAACH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMPCBINOHO_PFDFPCIAACH_OFFSET))(this);
	}
};

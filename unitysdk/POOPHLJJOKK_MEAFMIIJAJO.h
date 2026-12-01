#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGAJKDFPLE.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define POOPHLJJOKK_MEAFMIIJAJO_JBHFPFAHGAE_OFFSET UNITYSDK_OFFSET(0x1CB04460)
#define POOPHLJJOKK_MEAFMIIJAJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB04450)

inline static constexpr unsigned int POOPHLJJOKK_MEAFMIIJAJO_TypeDefinitionIndex = 96575;

class POOPHLJJOKK_MEAFMIIJAJO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* BDHBEMJOHJJ; // 0x18
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x20
	::System::Int32 KFIEEOAGFOJ; // 0x28
	::LOBEPGDFLLE GDGOMKNFCAB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_MEAFMIIJAJO__CTOR_OFFSET))(this);
	}

	::System::Void JBHFPFAHGAE(::AOGAJKDFPLE DMILCOEDKMK)
	{
		return ((::System::Void(*)(::PVOID, ::AOGAJKDFPLE))((::PBYTE)hIl2Cpp + POOPHLJJOKK_MEAFMIIJAJO_JBHFPFAHGAE_OFFSET))(this, DMILCOEDKMK);
	}
};

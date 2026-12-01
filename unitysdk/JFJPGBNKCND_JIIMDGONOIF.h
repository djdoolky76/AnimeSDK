#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JFJPGBNKCND;
namespace System { class Action; }

#define JFJPGBNKCND_JIIMDGONOIF_GCGMMMPMGOO_OFFSET UNITYSDK_OFFSET(0x18EF59B0)
#define JFJPGBNKCND_JIIMDGONOIF_KLEBJEMCJEN_OFFSET UNITYSDK_OFFSET(0x18EF5980)
#define JFJPGBNKCND_JIIMDGONOIF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF5970)

inline static constexpr unsigned int JFJPGBNKCND_JIIMDGONOIF_TypeDefinitionIndex = 96351;

class JFJPGBNKCND_JIIMDGONOIF : public ::System::Object
{
public:
	::System::Action* LIKBBMAJKPK; // 0x10
	::JFJPGBNKCND* FNBOEMNMCMG; // 0x18
	::System::Action* FBOBPCBMJCP; // 0x20
	::System::UInt32 KIIBMJHNODP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_JIIMDGONOIF__CTOR_OFFSET))(this);
	}

	::System::Void KLEBJEMCJEN(::CAJPOMFEFDH* CCKNAGIGDLI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JFJPGBNKCND_JIIMDGONOIF_KLEBJEMCJEN_OFFSET))(this, CCKNAGIGDLI);
	}

	::System::Void GCGMMMPMGOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_JIIMDGONOIF_GCGMMMPMGOO_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIMJLEPGPGL;
namespace System { class Action; }

#define BBJMGLKLFGK_PGNJIDAEHHG_OIDKIDNLHJK_OFFSET UNITYSDK_OFFSET(0x17DC0980)
#define BBJMGLKLFGK_PGNJIDAEHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC0970)

inline static constexpr unsigned int BBJMGLKLFGK_PGNJIDAEHHG_TypeDefinitionIndex = 39490;

class BBJMGLKLFGK_PGNJIDAEHHG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PGNJIDAEHHG__CTOR_OFFSET))(this);
	}

	::System::Void OIDKIDNLHJK(::AIMJLEPGPGL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::AIMJLEPGPGL*))((::PBYTE)hIl2Cpp + BBJMGLKLFGK_PGNJIDAEHHG_OIDKIDNLHJK_OFFSET))(this, KGJJFADDCOI);
	}
};

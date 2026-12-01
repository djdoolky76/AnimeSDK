#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIGMKIAJGMI;
namespace MoleMole::Battle { class Entity; }

#define NALAPFHAAGO_BEAGLICDAPE_PIAGBKGEHMJ_OFFSET UNITYSDK_OFFSET(0x13FD9A00)
#define NALAPFHAAGO_BEAGLICDAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD99F0)

inline static constexpr unsigned int NALAPFHAAGO_BEAGLICDAPE_TypeDefinitionIndex = 65975;

class NALAPFHAAGO_BEAGLICDAPE : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* KBAKBLJCKMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALAPFHAAGO_BEAGLICDAPE__CTOR_OFFSET))(this);
	}

	::System::Void PIAGBKGEHMJ(::System::Boolean HJOFMOMMPIH, ::EIGMKIAJGMI* IPALMHECHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + NALAPFHAAGO_BEAGLICDAPE_PIAGBKGEHMJ_OFFSET))(this, HJOFMOMMPIH, IPALMHECHMF);
	}
};

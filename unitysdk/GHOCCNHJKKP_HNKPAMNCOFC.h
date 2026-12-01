#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHOCCNHJKKP;
namespace UnityEngine { class GameObject; }

#define GHOCCNHJKKP_HNKPAMNCOFC_LCAAGJLDKAE_OFFSET UNITYSDK_OFFSET(0x145E92D0)
#define GHOCCNHJKKP_HNKPAMNCOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x145E92C0)

inline static constexpr unsigned int GHOCCNHJKKP_HNKPAMNCOFC_TypeDefinitionIndex = 52885;

class GHOCCNHJKKP_HNKPAMNCOFC : public ::System::Object
{
public:
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x10
	::GHOCCNHJKKP* FNBOEMNMCMG; // 0x18
	::System::Int32 HHOMBNMIGKN; // 0x20
	::System::Int32 ANNIJLHDLGI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_HNKPAMNCOFC__CTOR_OFFSET))(this);
	}

	::System::Void LCAAGJLDKAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_HNKPAMNCOFC_LCAAGJLDKAE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define GDFAMECKGLM_NBIFLHBOKHO_HLHEIMFKANN_OFFSET UNITYSDK_OFFSET(0x1682EE70)
#define GDFAMECKGLM_NBIFLHBOKHO_KBDGCFPFLHJ_OFFSET UNITYSDK_OFFSET(0x1682EDE0)
#define GDFAMECKGLM_NBIFLHBOKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1682EDD0)

inline static constexpr unsigned int GDFAMECKGLM_NBIFLHBOKHO_TypeDefinitionIndex = 63758;

class GDFAMECKGLM_NBIFLHBOKHO : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM_NBIFLHBOKHO__CTOR_OFFSET))(this);
	}

	::System::Void KBDGCFPFLHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM_NBIFLHBOKHO_KBDGCFPFLHJ_OFFSET))(this);
	}

	::System::Void HLHEIMFKANN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM_NBIFLHBOKHO_HLHEIMFKANN_OFFSET))(this);
	}
};

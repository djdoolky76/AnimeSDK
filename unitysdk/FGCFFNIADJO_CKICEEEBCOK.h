#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FGCFFNIADJO_CFELMCEEEOG;
namespace MoleMole::Battle { class Entity; }

#define FGCFFNIADJO_CKICEEEBCOK_JBKBJNHAOJE_OFFSET UNITYSDK_OFFSET(0x13490820)
#define FGCFFNIADJO_CKICEEEBCOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13490810)

inline static constexpr unsigned int FGCFFNIADJO_CKICEEEBCOK_TypeDefinitionIndex = 39574;

class FGCFFNIADJO_CKICEEEBCOK : public ::System::Object
{
public:
	::FGCFFNIADJO_CFELMCEEEOG* JOKIHLJDNPP; // 0x10
	::System::Boolean KFOFDIKGLOL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCFFNIADJO_CKICEEEBCOK__CTOR_OFFSET))(this);
	}

	::System::Void JBKBJNHAOJE(::MoleMole::Battle::Entity* OLMKFIMMCAG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGCFFNIADJO_CKICEEEBCOK_JBKBJNHAOJE_OFFSET))(this, OLMKFIMMCAG);
	}
};

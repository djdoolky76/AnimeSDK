#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardLight; }
namespace System { class Action; }

#define MALANJPMNDI_COFBCDLNOHP_OBMEIJMONCK_OFFSET UNITYSDK_OFFSET(0x126807E0)
#define MALANJPMNDI_COFBCDLNOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x126807D0)

inline static constexpr unsigned int MALANJPMNDI_COFBCDLNOHP_TypeDefinitionIndex = 63744;

class MALANJPMNDI_COFBCDLNOHP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MALANJPMNDI_COFBCDLNOHP__CTOR_OFFSET))(this);
	}

	::System::Void OBMEIJMONCK(::MoleMole::Config::ConfigHollowChessboardLight* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardLight*))((::PBYTE)hIl2Cpp + MALANJPMNDI_COFBCDLNOHP_OBMEIJMONCK_OFFSET))(this, HBJOMBHDEDL);
	}
};

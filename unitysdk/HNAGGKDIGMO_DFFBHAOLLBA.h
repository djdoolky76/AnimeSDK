#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define HNAGGKDIGMO_DFFBHAOLLBA_AJCIKMBIPJF_OFFSET UNITYSDK_OFFSET(0x15C0B9C0)
#define HNAGGKDIGMO_DFFBHAOLLBA_GPAEFIFCPLN_OFFSET UNITYSDK_OFFSET(0x15C0B960)
#define HNAGGKDIGMO_DFFBHAOLLBA_KDAGOHJHKKB_OFFSET UNITYSDK_OFFSET(0x15C0B8A0)
#define HNAGGKDIGMO_DFFBHAOLLBA_ODINGIMJEDF_OFFSET UNITYSDK_OFFSET(0x15C0B900)
#define HNAGGKDIGMO_DFFBHAOLLBA__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0B890)

inline static constexpr unsigned int HNAGGKDIGMO_DFFBHAOLLBA_TypeDefinitionIndex = 92317;

class HNAGGKDIGMO_DFFBHAOLLBA : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGGKDIGMO_DFFBHAOLLBA__CTOR_OFFSET))(this);
	}

	::System::Void KDAGOHJHKKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGGKDIGMO_DFFBHAOLLBA_KDAGOHJHKKB_OFFSET))(this);
	}

	::System::Void ODINGIMJEDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGGKDIGMO_DFFBHAOLLBA_ODINGIMJEDF_OFFSET))(this);
	}

	::System::Void GPAEFIFCPLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGGKDIGMO_DFFBHAOLLBA_GPAEFIFCPLN_OFFSET))(this);
	}

	::System::Void AJCIKMBIPJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGGKDIGMO_DFFBHAOLLBA_AJCIKMBIPJF_OFFSET))(this);
	}
};

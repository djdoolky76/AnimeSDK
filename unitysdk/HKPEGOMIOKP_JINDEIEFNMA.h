#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BILPFEOIMGL;
namespace MoleMole::Battle { class Entity; }

#define HKPEGOMIOKP_JINDEIEFNMA_DKBBFJDFGCE_OFFSET UNITYSDK_OFFSET(0x15BFD400)
#define HKPEGOMIOKP_JINDEIEFNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF94E0)

inline static constexpr unsigned int HKPEGOMIOKP_JINDEIEFNMA_TypeDefinitionIndex = 86524;

class HKPEGOMIOKP_JINDEIEFNMA : public ::System::Object
{
public:
	::BILPFEOIMGL* MBLNKNOAOHE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPEGOMIOKP_JINDEIEFNMA__CTOR_OFFSET))(this);
	}

	::System::Void DKBBFJDFGCE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HKPEGOMIOKP_JINDEIEFNMA_DKBBFJDFGCE_OFFSET))(this, GKLLGGAELNG);
	}
};

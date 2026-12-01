#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPHDHIDABHN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class EEPHOFKFGMN;
namespace System { class String; }

#define MKHNJHFJKOC_DMOPANBEMMO_JDLLJDOLNBE_OFFSET UNITYSDK_OFFSET(0x16BAC640)
#define MKHNJHFJKOC_DMOPANBEMMO_OBPGBDNKBEH_OFFSET UNITYSDK_OFFSET(0x16BAC670)
#define MKHNJHFJKOC_DMOPANBEMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x16BAC630)

inline static constexpr unsigned int MKHNJHFJKOC_DMOPANBEMMO_TypeDefinitionIndex = 96268;

class MKHNJHFJKOC_DMOPANBEMMO : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHNJHFJKOC_DMOPANBEMMO__CTOR_OFFSET))(this);
	}

	::System::Void JDLLJDOLNBE(::System::UInt32 KNIJMGMHKNA, ::System::UInt32 KDGLIEKCDJB, ::System::String* CEJDBPLDPBK, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MKHNJHFJKOC_DMOPANBEMMO_JDLLJDOLNBE_OFFSET))(this, KNIJMGMHKNA, KDGLIEKCDJB, CEJDBPLDPBK, HNKPIJBBEMN);
	}

	::System::Void OBPGBDNKBEH(::JPHDHIDABHN KNIJMGMHKNA, ::JPHDHIDABHN GPMPDIGCOMM, ::EEPHOFKFGMN* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::JPHDHIDABHN, ::JPHDHIDABHN, ::EEPHOFKFGMN*))((::PBYTE)hIl2Cpp + MKHNJHFJKOC_DMOPANBEMMO_OBPGBDNKBEH_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, FANKJIKKAJJ);
	}
};

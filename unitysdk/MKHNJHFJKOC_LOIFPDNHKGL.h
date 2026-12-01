#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPHDHIDABHN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class EEPHOFKFGMN;
namespace System { class String; }

#define MKHNJHFJKOC_LOIFPDNHKGL_JLCONEHHECK_OFFSET UNITYSDK_OFFSET(0x14913970)
#define MKHNJHFJKOC_LOIFPDNHKGL_OBBPEKAFABP_OFFSET UNITYSDK_OFFSET(0x14913990)
#define MKHNJHFJKOC_LOIFPDNHKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x14911E40)

inline static constexpr unsigned int MKHNJHFJKOC_LOIFPDNHKGL_TypeDefinitionIndex = 96267;

class MKHNJHFJKOC_LOIFPDNHKGL : public ::System::Object
{
public:
	::MoleMole::EntityHandle FJMKJNLDGLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHNJHFJKOC_LOIFPDNHKGL__CTOR_OFFSET))(this);
	}

	::System::Void JLCONEHHECK(::JPHDHIDABHN KNIJMGMHKNA, ::JPHDHIDABHN GPMPDIGCOMM, ::EEPHOFKFGMN* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::JPHDHIDABHN, ::JPHDHIDABHN, ::EEPHOFKFGMN*))((::PBYTE)hIl2Cpp + MKHNJHFJKOC_LOIFPDNHKGL_JLCONEHHECK_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, FANKJIKKAJJ);
	}

	::System::Void OBBPEKAFABP(::System::UInt32 KNIJMGMHKNA, ::System::UInt32 KDGLIEKCDJB, ::System::String* CEJDBPLDPBK, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MKHNJHFJKOC_LOIFPDNHKGL_OBBPEKAFABP_OFFSET))(this, KNIJMGMHKNA, KDGLIEKCDJB, CEJDBPLDPBK, HNKPIJBBEMN);
	}
};

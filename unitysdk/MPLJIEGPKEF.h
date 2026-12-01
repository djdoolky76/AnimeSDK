#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOPJHOFIHAG.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MPLJIEGPKEF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x729970)
#define MPLJIEGPKEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x729870)
#define MPLJIEGPKEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x729980)
#define MPLJIEGPKEF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x729A70)
#define MPLJIEGPKEF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7299F0)

inline static constexpr unsigned int MPLJIEGPKEF_TypeDefinitionIndex = 45648;

struct alignas(4) MPLJIEGPKEF
{
	::MoleMole::EntityHandle AAOCPBIGLIL; // 0x10
	::Foundation::AssetRequestHandle FGOEKOKLMJG; // 0x20
	::FOPJHOFIHAG KHLGBBCGAAP; // 0x40

	/*
	::System::Boolean Equals(::MPLJIEGPKEF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MPLJIEGPKEF))((::PBYTE)hIl2Cpp + MPLJIEGPKEF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MPLJIEGPKEF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPLJIEGPKEF_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPLJIEGPKEF_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MPLJIEGPKEF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};

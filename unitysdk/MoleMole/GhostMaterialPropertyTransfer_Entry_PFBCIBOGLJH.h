#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_PFBCIBOGLJH_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x85A930)

namespace MoleMole
{
	inline static constexpr unsigned int GhostMaterialPropertyTransfer_Entry_PFBCIBOGLJH_TypeDefinitionIndex = 89427;

	struct alignas(8) GhostMaterialPropertyTransfer_Entry_PFBCIBOGLJH
	{
		::System::String* COLGGBKFMPH; // 0x10
		::System::Int32 KOEEJDDBAOC; // 0x18
		::System::Boolean KBLMNBELIGF; // 0x1C

		::System::Int32 LKFGEHPMPCB(::System::String* NEMKIJAJPDC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_PFBCIBOGLJH_LKFGEHPMPCB_OFFSET))(this, NEMKIJAJPDC);
		}
	};
}

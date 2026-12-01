#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PKKOJJEEPAK_AIJGCAEGADA_OFFSET UNITYSDK_OFFSET(0x18E70170)
#define PKKOJJEEPAK__CTOR_OFFSET UNITYSDK_OFFSET(0x18E70160)

inline static constexpr unsigned int PKKOJJEEPAK_TypeDefinitionIndex = 59444;

class PKKOJJEEPAK : public ::System::Object
{
public:
	::System::Action* BIBMOLBLCLK; // 0x10
	::System::Int32 EKOMKEKACHJ; // 0x18
	::System::Boolean AAKAGFLLLHL; // 0x1C

	::System::Void _ctor(::System::Action* NPGIBAFLJDM, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + PKKOJJEEPAK__CTOR_OFFSET))(this, NPGIBAFLJDM, GFFMHPMPOKP);
	}

	::System::Void AIJGCAEGADA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKOJJEEPAK_AIJGCAEGADA_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JBPMOGBPOFC_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x14D853F0)
#define JBPMOGBPOFC_KBIJBKGLCBA_OFFSET UNITYSDK_OFFSET(0x14D853C0)
#define JBPMOGBPOFC_MECPIAEJIKA_OFFSET UNITYSDK_OFFSET(0x14D853E0)
#define JBPMOGBPOFC_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x14D853D0)
#define JBPMOGBPOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D853B0)

inline static constexpr unsigned int JBPMOGBPOFC_TypeDefinitionIndex = 63198;

class JBPMOGBPOFC : public ::System::Object
{
public:
	::System::Int32 _CHBKCECGHMA_k__BackingField; // 0x10
	::System::Int32 _NFMNGOEDAKM_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JBPMOGBPOFC__CTOR_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE);
	}

	::System::Void KBIJBKGLCBA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBPMOGBPOFC_KBIJBKGLCBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPMOGBPOFC_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Void MECPIAEJIKA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBPMOGBPOFC_MECPIAEJIKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPMOGBPOFC_JOHGNMOCPGO_OFFSET))(this);
	}
};

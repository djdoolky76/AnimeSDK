#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NNBNCFAFIDO_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x10884AA0)
#define NNBNCFAFIDO_KBIJBKGLCBA_OFFSET UNITYSDK_OFFSET(0x10884AC0)
#define NNBNCFAFIDO_MECPIAEJIKA_OFFSET UNITYSDK_OFFSET(0x10884AB0)
#define NNBNCFAFIDO_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x10884A90)
#define NNBNCFAFIDO__CTOR_OFFSET UNITYSDK_OFFSET(0x10884A80)

inline static constexpr unsigned int NNBNCFAFIDO_TypeDefinitionIndex = 47666;

class NNBNCFAFIDO : public ::System::Object
{
public:
	::System::Int32 _CHBKCECGHMA_k__BackingField; // 0x10
	::System::Int32 _NFMNGOEDAKM_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 PKLLJJCNPHE, ::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NNBNCFAFIDO__CTOR_OFFSET))(this, PKLLJJCNPHE, NAOOJMBJMCH);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNCFAFIDO_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNCFAFIDO_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Void MECPIAEJIKA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNBNCFAFIDO_MECPIAEJIKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBIJBKGLCBA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNBNCFAFIDO_KBIJBKGLCBA_OFFSET))(this, HNKPIJBBEMN);
	}
};

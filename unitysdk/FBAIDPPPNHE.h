#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FBAIDPPPNHE_ABHBODJJEJM_OFFSET UNITYSDK_OFFSET(0x16C991C0)
#define FBAIDPPPNHE_EQUALS_OFFSET UNITYSDK_OFFSET(0x16C98FF0)
#define FBAIDPPPNHE_HAGLCGHELEN_OFFSET UNITYSDK_OFFSET(0x16C99230)
#define FBAIDPPPNHE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x16C99220)
#define FBAIDPPPNHE_JLNGAIFHFEI_OFFSET UNITYSDK_OFFSET(0x16C991B0)
#define FBAIDPPPNHE_KGKHNEENLEA_OFFSET UNITYSDK_OFFSET(0x16C991E0)
#define FBAIDPPPNHE_OMJDIHMHPEM_OFFSET UNITYSDK_OFFSET(0x16C991D0)
#define FBAIDPPPNHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16C98FB0)

inline static constexpr unsigned int FBAIDPPPNHE_TypeDefinitionIndex = 95766;

class FBAIDPPPNHE : public ::System::Object
{
public:
	::System::String* MBJBMGMAFMN; // 0x10
	::System::String* OEOHADHLNJA; // 0x18
	::System::String* HKMJDOKGDJE; // 0x20
	::System::String* OJLDIBKMCIE; // 0x28
	::System::String* CCPFAKNJJCA; // 0x30
	::System::Int32 GHENKGOHILD; // 0x38
	::System::Int32 _EMNMIAKGFFG_k__BackingField; // 0x3C
	::System::Int32 _HACBJKAJCLB_k__BackingField; // 0x40

	::System::Void _ctor(::System::String* MBJBMGMAFMN, ::System::String* HKMJDOKGDJE, ::System::Int32 GHENKGOHILD, ::System::String* OJLDIBKMCIE, ::System::String* OEOHADHLNJA, ::System::String* CCPFAKNJJCA, ::System::Int32 JACPOCAEHAF, ::System::Int32 IJNPJDHBKAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FBAIDPPPNHE__CTOR_OFFSET))(this, MBJBMGMAFMN, HKMJDOKGDJE, GHENKGOHILD, OJLDIBKMCIE, OEOHADHLNJA, CCPFAKNJJCA, JACPOCAEHAF, IJNPJDHBKAF);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void JLNGAIFHFEI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_JLNGAIFHFEI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ABHBODJJEJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_ABHBODJJEJM_OFFSET))(this);
	}

	::System::Int32 OMJDIHMHPEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_OMJDIHMHPEM_OFFSET))(this);
	}

	::System::UInt64 KGKHNEENLEA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_KGKHNEENLEA_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HAGLCGHELEN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBAIDPPPNHE_HAGLCGHELEN_OFFSET))(this, HNKPIJBBEMN);
	}
};

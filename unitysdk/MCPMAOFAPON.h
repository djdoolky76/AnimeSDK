#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ECCDINHDBND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MCPMAOFAPON_BALDOCOACHH_OFFSET UNITYSDK_OFFSET(0x14F471C0)
#define MCPMAOFAPON_BMCGKCMOKDN_OFFSET UNITYSDK_OFFSET(0x14F470D0)
#define MCPMAOFAPON_DGIKOEMJDFG_OFFSET UNITYSDK_OFFSET(0x14F47300)
#define MCPMAOFAPON_EDGHOKONDLK_OFFSET UNITYSDK_OFFSET(0x14F471D0)
#define MCPMAOFAPON_OCHOOMMJFGF_OFFSET UNITYSDK_OFFSET(0x14F47430)
#define MCPMAOFAPON__CTOR_OFFSET UNITYSDK_OFFSET(0x14F470C0)

inline static constexpr unsigned int MCPMAOFAPON_TypeDefinitionIndex = 66494;

class MCPMAOFAPON : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _FAABLGCLANI_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* HELNPEIGCPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MCPMAOFAPON__CTOR_OFFSET))(this, HELNPEIGCPP);
	}

	::ECCDINHDBND* BMCGKCMOKDN(::System::String* DFAEJKIBHIJ)
	{
		return ((::ECCDINHDBND*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MCPMAOFAPON_BMCGKCMOKDN_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BALDOCOACHH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPMAOFAPON_BALDOCOACHH_OFFSET))(this);
	}

	::System::Boolean EDGHOKONDLK(::System::String* GJAIDBBKNBF, ::System::Boolean& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + MCPMAOFAPON_EDGHOKONDLK_OFFSET))(this, GJAIDBBKNBF, ONFHHJELJBN);
	}

	::System::Boolean DGIKOEMJDFG(::System::String* GJAIDBBKNBF, ::System::Int32& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MCPMAOFAPON_DGIKOEMJDFG_OFFSET))(this, GJAIDBBKNBF, ONFHHJELJBN);
	}

	::System::Void OCHOOMMJFGF(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MCPMAOFAPON_OCHOOMMJFGF_OFFSET))(this, HNKPIJBBEMN);
	}
};

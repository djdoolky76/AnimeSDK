#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMINDMOKKGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFEBIJGFMDH_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x18D806C0)
#define AFEBIJGFMDH_ENPJINHGDNF_OFFSET UNITYSDK_OFFSET(0x18D807E0)
#define AFEBIJGFMDH_HIOACGEPLPP_OFFSET UNITYSDK_OFFSET(0x18D80A30)
#define AFEBIJGFMDH_JALPLKDNAHP_OFFSET UNITYSDK_OFFSET(0x18D80A50)
#define AFEBIJGFMDH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18D80900)
#define AFEBIJGFMDH_PAOKLOIPKPH_OFFSET UNITYSDK_OFFSET(0x18D80B20)
#define AFEBIJGFMDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D805A0)

inline static constexpr unsigned int AFEBIJGFMDH_TypeDefinitionIndex = 59841;

class AFEBIJGFMDH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::DMINDMOKKGC, ::MoleMole::EntityHandle>* CCGAIDBEDNP; // 0x10
	::System::Collections::Generic::List_1<::DMINDMOKKGC>* KOKMDAMLGJM; // 0x18
	::System::Collections::Generic::HashSet_1<::DMINDMOKKGC>* JAGIPDOMGAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEBIJGFMDH__CTOR_OFFSET))(this);
	}

	::System::Boolean CBKLCIHLEOA(::DMINDMOKKGC LPBEOKDMCJI, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean KAOJLCBDKCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMINDMOKKGC, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFEBIJGFMDH_CBKLCIHLEOA_OFFSET))(this, LPBEOKDMCJI, GKLLGGAELNG, KAOJLCBDKCL);
	}

	::System::Boolean ENPJINHGDNF(::DMINDMOKKGC LPBEOKDMCJI, ::MoleMole::EntityHandle& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMINDMOKKGC, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + AFEBIJGFMDH_ENPJINHGDNF_OFFSET))(this, LPBEOKDMCJI, GLOKBHBFPLB);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEBIJGFMDH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Int32 HIOACGEPLPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEBIJGFMDH_HIOACGEPLPP_OFFSET))(this);
	}

	::System::Boolean JALPLKDNAHP(::DMINDMOKKGC LPBEOKDMCJI, ::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMINDMOKKGC, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + AFEBIJGFMDH_JALPLKDNAHP_OFFSET))(this, LPBEOKDMCJI, GKLLGGAELNG);
	}

	::System::Boolean PAOKLOIPKPH(::DMINDMOKKGC LPBEOKDMCJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMINDMOKKGC))((::PBYTE)hIl2Cpp + AFEBIJGFMDH_PAOKLOIPKPH_OFFSET))(this, LPBEOKDMCJI);
	}
};

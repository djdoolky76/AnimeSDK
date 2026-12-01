#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEBCPMNIGIE;
namespace MoleMole::MiniGame::BangbooPartyGame { class MonoMarcelBlock; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define ICPBGNDLIDP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18DE9A90)
#define ICPBGNDLIDP_CCEEBIANIDP_OFFSET UNITYSDK_OFFSET(0x18DE9410)
#define ICPBGNDLIDP_FLHLNKCGBHM_OFFSET UNITYSDK_OFFSET(0x18DE99A0)
#define ICPBGNDLIDP_LLHCOHHNOFJ_OFFSET UNITYSDK_OFFSET(0x18DE9470)
#define ICPBGNDLIDP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x18DE9A50)
#define ICPBGNDLIDP_OEPALHJBJMJ_OFFSET UNITYSDK_OFFSET(0x18DE93A0)
#define ICPBGNDLIDP_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x18DE98C0)
#define ICPBGNDLIDP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE9290)

inline static constexpr unsigned int ICPBGNDLIDP_TypeDefinitionIndex = 63724;

class ICPBGNDLIDP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AEBCPMNIGIE*>* KNALNLMGBIE; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* EPJJEGANGFK; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>* AJCAGDEKMJK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPBGNDLIDP__CTOR_OFFSET))(this);
	}

	::System::Void OEPALHJBJMJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_OEPALHJBJMJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void CCEEBIANIDP(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_CCEEBIANIDP_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void LLHCOHHNOFJ(::System::Int32 BIOCAHKFBAA, ::System::UInt32 NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_LLHCOHHNOFJ_OFFSET))(this, BIOCAHKFBAA, NBEGCDAHBFN);
	}

	::System::Void OOEFFNHLOAH(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_OOEFFNHLOAH_OFFSET))(this, NNMAMNEJJAL);
	}

	::System::Void FLHLNKCGBHM(::System::Int32 BIOCAHKFBAA, ::System::UInt32 BMCNCIFEAEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_FLHLNKCGBHM_OFFSET))(this, BIOCAHKFBAA, BMCNCIFEAEB);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPBGNDLIDP_APNOPDLLKKA_OFFSET))(this);
	}
};

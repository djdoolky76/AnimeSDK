#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPNDKPGMNCM.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBJCGKPEICF_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x183639D0)
#define CBJCGKPEICF_DCMFACBGFPJ_OFFSET UNITYSDK_OFFSET(0x18363590)
#define CBJCGKPEICF_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x18363830)
#define CBJCGKPEICF_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x183637B0)
#define CBJCGKPEICF__CTOR_OFFSET UNITYSDK_OFFSET(0x18363530)

inline static constexpr unsigned int CBJCGKPEICF_TypeDefinitionIndex = 39869;

class CBJCGKPEICF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HPNDKPGMNCM>* JNECHHFMNGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJCGKPEICF__CTOR_OFFSET))(this);
	}

	::System::Void DCMFACBGFPJ(::System::Action_1<::HPNDKPGMNCM>* GPBEIDPFFMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::HPNDKPGMNCM>*))((::PBYTE)hIl2Cpp + CBJCGKPEICF_DCMFACBGFPJ_OFFSET))(this, GPBEIDPFFMO);
	}

	::System::Void OOEFFNHLOAH(::HPNDKPGMNCM DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::HPNDKPGMNCM))((::PBYTE)hIl2Cpp + CBJCGKPEICF_OOEFFNHLOAH_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Boolean EPGDPKGFLCF(::HPNDKPGMNCM DFAEJKIBHIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPNDKPGMNCM))((::PBYTE)hIl2Cpp + CBJCGKPEICF_EPGDPKGFLCF_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJCGKPEICF_BCDLFIBCBIJ_OFFSET))(this);
	}
};

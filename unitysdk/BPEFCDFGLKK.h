#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFNPNFEAFHJ;
class IJCCHNILABD;
class ONADJHIOJCN;
namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define BPEFCDFGLKK_MMILHJDCGKC_OFFSET UNITYSDK_OFFSET(0x1540ACD0)
#define BPEFCDFGLKK_MOMOOFOFDOA_OFFSET UNITYSDK_OFFSET(0x1540AE60)
#define BPEFCDFGLKK_NAKPJCKAIOA_OFFSET UNITYSDK_OFFSET(0x1540AEB0)
#define BPEFCDFGLKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1540ACC0)

inline static constexpr unsigned int BPEFCDFGLKK_TypeDefinitionIndex = 97040;

class BPEFCDFGLKK : public ::System::Object
{
public:
	::IJCCHNILABD* NBGAIEHHFMA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEFCDFGLKK__CTOR_OFFSET))(this);
	}

	::ONADJHIOJCN* MMILHJDCGKC(::UnityEngine::UI::Text* GAOKKAEKNOE, ::System::String* NDCMPABNIBK, ::System::Single OBGNHPKGLKP, ::System::String* MKCNAALKMCI, ::System::Single CPEPAIMGIKF)
	{
		return ((::ONADJHIOJCN*(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*, ::System::Single, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + BPEFCDFGLKK_MMILHJDCGKC_OFFSET))(this, GAOKKAEKNOE, NDCMPABNIBK, OBGNHPKGLKP, MKCNAALKMCI, CPEPAIMGIKF);
	}

	::System::Void MOMOOFOFDOA(::IJCCHNILABD* LDIMGEGGINE)
	{
		return ((::System::Void(*)(::PVOID, ::IJCCHNILABD*))((::PBYTE)hIl2Cpp + BPEFCDFGLKK_MOMOOFOFDOA_OFFSET))(this, LDIMGEGGINE);
	}

	::System::Void NAKPJCKAIOA(::UnityEngine::UI::Text* GAOKKAEKNOE, ::System::String* NDCMPABNIBK, ::System::Single OBGNHPKGLKP, ::System::String* MKCNAALKMCI, ::System::Single CPEPAIMGIKF, ::System::Int32 PNFKPPHGMNJ, ::DFNPNFEAFHJ* HAFIHOHDLLO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*, ::System::String*, ::System::Single, ::System::String*, ::System::Single, ::System::Int32, ::DFNPNFEAFHJ*))((::PBYTE)hIl2Cpp + BPEFCDFGLKK_NAKPJCKAIOA_OFFSET))(this, GAOKKAEKNOE, NDCMPABNIBK, OBGNHPKGLKP, MKCNAALKMCI, CPEPAIMGIKF, PNFKPPHGMNJ, HAFIHOHDLLO);
	}
};

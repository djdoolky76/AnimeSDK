#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IFDEGLEDJFK_CECOJKPAJAK_OFFSET UNITYSDK_OFFSET(0x11679050)
#define IFDEGLEDJFK_DKOBEDFBGIB_1_OFFSET UNITYSDK_OFFSET(0x116791C0)
#define IFDEGLEDJFK_DKOBEDFBGIB_OFFSET UNITYSDK_OFFSET(0x11678C50)
#define IFDEGLEDJFK_FBDIBNOJDGP_OFFSET UNITYSDK_OFFSET(0x11678810)
#define IFDEGLEDJFK_HOFCDCBIHFL_OFFSET UNITYSDK_OFFSET(0x11678A80)
#define IFDEGLEDJFK_JMGLOHAHGFJ_OFFSET UNITYSDK_OFFSET(0x11678BF0)
#define IFDEGLEDJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x11678800)

inline static constexpr unsigned int IFDEGLEDJFK_TypeDefinitionIndex = 64409;

class IFDEGLEDJFK : public ::System::Object
{
public:
	::System::String* DKHPPKFGLLJ; // 0x10
	::System::Action* AKIAAFJJJDC; // 0x18
	::System::Action_1<::System::String*>* OFIKJKJBPPD; // 0x20
	::System::String* BMIOMHPBEEA; // 0x28
	::System::Action* MIMNNLACNAA; // 0x30
	::System::Action* CBPBBPHJLFI; // 0x38
	::System::Action* GCMLBPEJLID; // 0x40
	::System::Int32 AFNDONBLIML; // 0x48
	::System::Boolean GOFHFOCGIIO; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDEGLEDJFK__CTOR_OFFSET))(this);
	}

	::System::Void FBDIBNOJDGP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IFDEGLEDJFK_FBDIBNOJDGP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HOFCDCBIHFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDEGLEDJFK_HOFCDCBIHFL_OFFSET))(this);
	}

	::System::Void JMGLOHAHGFJ(::System::Action* MIMNNLACNAA, ::System::Action* GCMLBPEJLID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + IFDEGLEDJFK_JMGLOHAHGFJ_OFFSET))(this, MIMNNLACNAA, GCMLBPEJLID);
	}

	::System::Void DKOBEDFBGIB(::System::Boolean GHAGCADJJIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFDEGLEDJFK_DKOBEDFBGIB_OFFSET))(this, GHAGCADJJIK);
	}

	::System::Void CECOJKPAJAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDEGLEDJFK_CECOJKPAJAK_OFFSET))(this);
	}

	::System::Void DKOBEDFBGIB_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDEGLEDJFK_DKOBEDFBGIB_1_OFFSET))(this);
	}
};

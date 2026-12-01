#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DOJCOIIELOF;
class JJANIBFFJMK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DOJCOIIELOF_CGPCFKEIGPF_JNHILMCKNJE_OFFSET UNITYSDK_OFFSET(0x14639EE0)
#define DOJCOIIELOF_CGPCFKEIGPF_OEJCCGCCGMD_OFFSET UNITYSDK_OFFSET(0x14639E50)
#define DOJCOIIELOF_CGPCFKEIGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x14639E40)

inline static constexpr unsigned int DOJCOIIELOF_CGPCFKEIGPF_TypeDefinitionIndex = 67995;

class DOJCOIIELOF_CGPCFKEIGPF : public ::System::Object
{
public:
	::System::Action_1<::System::Action*>* COCMNPBIHJP; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::DOJCOIIELOF* FNBOEMNMCMG; // 0x20
	::System::Action_1<::CAJPOMFEFDH*>* FFKEOLJBAEJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_CGPCFKEIGPF__CTOR_OFFSET))(this);
	}

	::System::Void OEJCCGCCGMD(::JJANIBFFJMK* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::JJANIBFFJMK*))((::PBYTE)hIl2Cpp + DOJCOIIELOF_CGPCFKEIGPF_OEJCCGCCGMD_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JNHILMCKNJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJCOIIELOF_CGPCFKEIGPF_JNHILMCKNJE_OFFSET))(this);
	}
};

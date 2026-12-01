#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CEGJNEKHBEG;
class NPNLPPKODDI;
namespace System { template <typename T1, typename T2> class Action_2; }

#define AEDADKFKGHP_FCPHBCEKOGJ_HIOLGJLGEKE_OFFSET UNITYSDK_OFFSET(0x144A5B80)
#define AEDADKFKGHP_FCPHBCEKOGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144A5B70)

inline static constexpr unsigned int AEDADKFKGHP_FCPHBCEKOGJ_TypeDefinitionIndex = 89922;

class AEDADKFKGHP_FCPHBCEKOGJ : public ::System::Object
{
public:
	::NPNLPPKODDI* OCJPKDGEDCC; // 0x10
	::System::Action_2<::CEGJNEKHBEG*, ::NPNLPPKODDI*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDADKFKGHP_FCPHBCEKOGJ__CTOR_OFFSET))(this);
	}

	::System::Void HIOLGJLGEKE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AEDADKFKGHP_FCPHBCEKOGJ_HIOLGJLGEKE_OFFSET))(this, CEJDBPLDPBK);
	}
};

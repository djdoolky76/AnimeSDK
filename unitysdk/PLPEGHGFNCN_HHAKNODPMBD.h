#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PIBCFEAPNEE;
namespace System { template <typename T> class Action_1; }

#define PLPEGHGFNCN_HHAKNODPMBD_POANNMNPDCJ_OFFSET UNITYSDK_OFFSET(0x16610470)
#define PLPEGHGFNCN_HHAKNODPMBD__CTOR_OFFSET UNITYSDK_OFFSET(0x16610460)

inline static constexpr unsigned int PLPEGHGFNCN_HHAKNODPMBD_TypeDefinitionIndex = 84889;

class PLPEGHGFNCN_HHAKNODPMBD : public ::System::Object
{
public:
	::System::Action_1<::PIBCFEAPNEE*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPEGHGFNCN_HHAKNODPMBD__CTOR_OFFSET))(this);
	}

	::System::Void POANNMNPDCJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PLPEGHGFNCN_HHAKNODPMBD_POANNMNPDCJ_OFFSET))(this, CEJDBPLDPBK);
	}
};

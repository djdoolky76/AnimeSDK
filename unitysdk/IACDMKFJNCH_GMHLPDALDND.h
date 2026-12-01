#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNFJJFLHIHL;
class IACDMKFJNCH;
class PDEPMBODFKA;
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_GMHLPDALDND_AAGHLIFCONJ_OFFSET UNITYSDK_OFFSET(0x11664260)
#define IACDMKFJNCH_GMHLPDALDND__CTOR_OFFSET UNITYSDK_OFFSET(0x11664250)

inline static constexpr unsigned int IACDMKFJNCH_GMHLPDALDND_TypeDefinitionIndex = 52993;

class IACDMKFJNCH_GMHLPDALDND : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::HNFJJFLHIHL*>* LACNGPIHBON; // 0x18
	::PDEPMBODFKA* GJAIDBBKNBF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GMHLPDALDND__CTOR_OFFSET))(this);
	}

	::System::Void AAGHLIFCONJ(::GNLPHIKEIML_1<::HNFJJFLHIHL*>* BBAJANCEHDE)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::HNFJJFLHIHL*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_GMHLPDALDND_AAGHLIFCONJ_OFFSET))(this, BBAJANCEHDE);
	}
};

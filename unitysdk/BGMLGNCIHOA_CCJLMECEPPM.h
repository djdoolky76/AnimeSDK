#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EMDNGAJGPKB;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGMLGNCIHOA_CCJLMECEPPM_OIMEJEKPBKG_OFFSET UNITYSDK_OFFSET(0x17DECDA0)
#define BGMLGNCIHOA_CCJLMECEPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17DECD90)

inline static constexpr unsigned int BGMLGNCIHOA_CCJLMECEPPM_TypeDefinitionIndex = 79298;

class BGMLGNCIHOA_CCJLMECEPPM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EMDNGAJGPKB*>* PKIGIJOIAJM; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CCJLMECEPPM__CTOR_OFFSET))(this);
	}

	::System::Void OIMEJEKPBKG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CCJLMECEPPM_OIMEJEKPBKG_OFFSET))(this, OOFOCBNMLHG);
	}
};

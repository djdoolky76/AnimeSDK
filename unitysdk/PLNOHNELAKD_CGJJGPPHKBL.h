#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Match; }

#define PLNOHNELAKD_CGJJGPPHKBL_BKABDENOCME_OFFSET UNITYSDK_OFFSET(0x1E176790)
#define PLNOHNELAKD_CGJJGPPHKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E176780)

inline static constexpr unsigned int PLNOHNELAKD_CGJJGPPHKBL_TypeDefinitionIndex = 44664;

class PLNOHNELAKD_CGJJGPPHKBL : public ::System::Object
{
public:
	::System::Boolean JPIAPODGCEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNOHNELAKD_CGJJGPPHKBL__CTOR_OFFSET))(this);
	}

	::System::String* BKABDENOCME(::System::Text::RegularExpressions::Match* FLECECGLAEC)
	{
		return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + PLNOHNELAKD_CGJJGPPHKBL_BKABDENOCME_OFFSET))(this, FLECECGLAEC);
	}
};

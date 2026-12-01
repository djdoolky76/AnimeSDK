#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
template <typename T> class OFFOKECEPFF_1;

#define CMGNJCMBCLJ_CGPKCOIHIEB_EFGPOOCPGPO_OFFSET UNITYSDK_OFFSET(0x184B4F20)
#define CMGNJCMBCLJ_CGPKCOIHIEB_KKOJJFCELDP_OFFSET UNITYSDK_OFFSET(0x184B4E40)
#define CMGNJCMBCLJ_CGPKCOIHIEB__CTOR_OFFSET UNITYSDK_OFFSET(0x184B4E30)

inline static constexpr unsigned int CMGNJCMBCLJ_CGPKCOIHIEB_TypeDefinitionIndex = 75399;

class CMGNJCMBCLJ_CGPKCOIHIEB : public ::System::Object
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* PMNOOMDLGCL; // 0x10
	::PFGAMMFBDPA EEAIDMLFMIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNJCMBCLJ_CGPKCOIHIEB__CTOR_OFFSET))(this);
	}

	::System::Void KKOJJFCELDP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CMGNJCMBCLJ_CGPKCOIHIEB_KKOJJFCELDP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EFGPOOCPGPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNJCMBCLJ_CGPKCOIHIEB_EFGPOOCPGPO_OFFSET))(this);
	}
};

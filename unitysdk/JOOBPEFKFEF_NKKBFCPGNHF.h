#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

class JOOBPEFKFEF;
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define JOOBPEFKFEF_NKKBFCPGNHF_KFLIDJPGLAG_OFFSET UNITYSDK_OFFSET(0x1A0BA4E0)
#define JOOBPEFKFEF_NKKBFCPGNHF_LKBPMCBPBAM_OFFSET UNITYSDK_OFFSET(0x1A0BA3D0)
#define JOOBPEFKFEF_NKKBFCPGNHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BA3C0)

inline static constexpr unsigned int JOOBPEFKFEF_NKKBFCPGNHF_TypeDefinitionIndex = 63459;

class JOOBPEFKFEF_NKKBFCPGNHF : public ::System::Object
{
public:
	::JOOBPEFKFEF* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB; // 0x18
	::PFGAMMFBDPA EBBEDBFHHEI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_NKKBFCPGNHF__CTOR_OFFSET))(this);
	}

	::System::Void LKBPMCBPBAM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_NKKBFCPGNHF_LKBPMCBPBAM_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KFLIDJPGLAG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_NKKBFCPGNHF_KFLIDJPGLAG_OFFSET))(this, JKPKOLGAMFD);
	}
};

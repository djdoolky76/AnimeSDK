#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCMAGMDLMIJ;
class LOGKGHOKKFF;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JCMAGMDLMIJ_PAEKPHEGPMI_DAFCPMLNCJH_OFFSET UNITYSDK_OFFSET(0x1A081010)
#define JCMAGMDLMIJ_PAEKPHEGPMI_EMBCMELPJLI_OFFSET UNITYSDK_OFFSET(0x1A081080)
#define JCMAGMDLMIJ_PAEKPHEGPMI_GELGECEAIPM_OFFSET UNITYSDK_OFFSET(0x1A081160)
#define JCMAGMDLMIJ_PAEKPHEGPMI_HHPKHGBLGED_OFFSET UNITYSDK_OFFSET(0x1A0810E0)
#define JCMAGMDLMIJ_PAEKPHEGPMI_OFCLODGMJPH_OFFSET UNITYSDK_OFFSET(0x1A0811B0)
#define JCMAGMDLMIJ_PAEKPHEGPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A081000)

inline static constexpr unsigned int JCMAGMDLMIJ_PAEKPHEGPMI_TypeDefinitionIndex = 41981;

class JCMAGMDLMIJ_PAEKPHEGPMI : public ::System::Object
{
public:
	::System::Action_1<::LOGKGHOKKFF*>* PLEHDPAHEJC; // 0x10
	::System::Action_1<::LOGKGHOKKFF*>* JKAJAKKDJDP; // 0x18
	::System::Action_1<::LOGKGHOKKFF*>* MFJDDAMMHLM; // 0x20
	::JCMAGMDLMIJ* FNBOEMNMCMG; // 0x28
	::System::Action* FOMKBNHKEKA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_PAEKPHEGPMI__CTOR_OFFSET))(this);
	}

	::System::Boolean DAFCPMLNCJH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_PAEKPHEGPMI_DAFCPMLNCJH_OFFSET))(this);
	}

	::System::Void EMBCMELPJLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_PAEKPHEGPMI_EMBCMELPJLI_OFFSET))(this);
	}

	::System::Void HHPKHGBLGED(::MoleMole::IVideoPlayer* ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_PAEKPHEGPMI_HHPKHGBLGED_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void GELGECEAIPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_PAEKPHEGPMI_GELGECEAIPM_OFFSET))(this);
	}

	::System::Void OFCLODGMJPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_PAEKPHEGPMI_OFCLODGMJPH_OFFSET))(this);
	}
};

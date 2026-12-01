#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICMAEGIAABB;
class MCKKJCHBJKP;
class MPDFKFGLILC_GFBIHFLPHLK;
namespace System { class Action; }

#define GMJPPKDPNCD_AHDNLMAHFEC_JDIOFBGBELM_OFFSET UNITYSDK_OFFSET(0x13A1BDE0)
#define GMJPPKDPNCD_AHDNLMAHFEC_KDCIGFMOOIP_OFFSET UNITYSDK_OFFSET(0x13A1BE00)
#define GMJPPKDPNCD_AHDNLMAHFEC_OBCKDADNKAB_OFFSET UNITYSDK_OFFSET(0x13A1BA50)
#define GMJPPKDPNCD_AHDNLMAHFEC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1BA40)

inline static constexpr unsigned int GMJPPKDPNCD_AHDNLMAHFEC_TypeDefinitionIndex = 94920;

class GMJPPKDPNCD_AHDNLMAHFEC : public ::System::Object
{
public:
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x10
	::MCKKJCHBJKP* KIIHGEBMIHB; // 0x18
	::System::Action* KMECDLDDEBF; // 0x20
	::System::Action* GDOGEABLGGD; // 0x28
	::ICMAEGIAABB* PNMLFOHMILP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD_AHDNLMAHFEC__CTOR_OFFSET))(this);
	}

	::System::Void OBCKDADNKAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD_AHDNLMAHFEC_OBCKDADNKAB_OFFSET))(this);
	}

	::System::Void JDIOFBGBELM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD_AHDNLMAHFEC_JDIOFBGBELM_OFFSET))(this);
	}

	::System::Void KDCIGFMOOIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD_AHDNLMAHFEC_KDCIGFMOOIP_OFFSET))(this);
	}
};

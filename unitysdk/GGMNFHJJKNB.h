#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GGMNFHJJKNB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x138BE250)
#define GGMNFHJJKNB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x138BF150)
#define GGMNFHJJKNB_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x138BE100)
#define GGMNFHJJKNB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x138BE520)
#define GGMNFHJJKNB_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x138BF0C0)
#define GGMNFHJJKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x138BEEA0)

inline static constexpr unsigned int GGMNFHJJKNB_TypeDefinitionIndex = 81037;

class GGMNFHJJKNB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* FMOODAHCAPM; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* EFGAJIFGHKH; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KLAAICEBKHL; // 0x38
	::PALBHFKANAL_1<::System::String*>* IKDIONCMOHL; // 0x40
	::PALBHFKANAL_1<::System::Single>* EIGBOFKCBDG; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* HDGHEIHHALD; // 0x50
	::PALBHFKANAL_1<::System::Single>* BNDMPEHBJHI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMNFHJJKNB__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GGMNFHJJKNB_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMNFHJJKNB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GGMNFHJJKNB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GGMNFHJJKNB_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMNFHJJKNB_BNAEBGCGAEL_OFFSET))(this);
	}
};

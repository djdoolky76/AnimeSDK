#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LJALHEMNEJD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x183D36A0)
#define LJALHEMNEJD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x183D3E80)
#define LJALHEMNEJD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x183D39C0)
#define LJALHEMNEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x183D3BC0)

inline static constexpr unsigned int LJALHEMNEJD_TypeDefinitionIndex = 82871;

class LJALHEMNEJD : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::String*>* IOLOFDDCNMB; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x38
	::PALBHFKANAL_1<::System::Int32>* OGPIDPAGOJP; // 0x40
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x48
	::KELKHOPINGK_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJALHEMNEJD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJALHEMNEJD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LJALHEMNEJD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJALHEMNEJD_BNAEBGCGAEL_OFFSET))(this);
	}
};

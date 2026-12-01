#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BLPJLFPJACK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A996C0)
#define BLPJLFPJACK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A99F10)
#define BLPJLFPJACK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A99920)
#define BLPJLFPJACK__CTOR_OFFSET UNITYSDK_OFFSET(0x16A99D50)

inline static constexpr unsigned int BLPJLFPJACK_TypeDefinitionIndex = 53548;

class BLPJLFPJACK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HGCJBBGCEOF; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x28
	::PALBHFKANAL_1<::System::String*>* FBPJKBPFEIC; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPJLFPJACK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPJLFPJACK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BLPJLFPJACK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLPJLFPJACK_BNAEBGCGAEL_OFFSET))(this);
	}
};

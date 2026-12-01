#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MFMCCELEBAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define CNIMODEMOEK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17BE8100)
#define CNIMODEMOEK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17BE8660)
#define CNIMODEMOEK_BOELIFNOEBD_OFFSET UNITYSDK_OFFSET(0x17BE83D0)
#define CNIMODEMOEK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17BE81E0)
#define CNIMODEMOEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE8570)

inline static constexpr unsigned int CNIMODEMOEK_TypeDefinitionIndex = 58961;

class CNIMODEMOEK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MCPFEBMFIKG; // 0x28
	::PALBHFKANAL_1<::System::String*>* ACDHFLMDANN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIMODEMOEK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIMODEMOEK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CNIMODEMOEK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BOELIFNOEBD(::System::String* NCFGAFJDPHF, ::MFMCCELEBAA* DOMGNACPJEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MFMCCELEBAA*))((::PBYTE)hIl2Cpp + CNIMODEMOEK_BOELIFNOEBD_OFFSET))(this, NCFGAFJDPHF, DOMGNACPJEC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIMODEMOEK_BNAEBGCGAEL_OFFSET))(this);
	}
};

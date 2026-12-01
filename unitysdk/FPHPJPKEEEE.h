#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPHNIHGFAFJ.h"

class EKDKALJOADO;
namespace System { class String; }

#define FPHPJPKEEEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16345F80)
#define FPHPJPKEEEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16346030)
#define FPHPJPKEEEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16346020)
#define FPHPJPKEEEE_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x16346090)
#define FPHPJPKEEEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16345F40)
#define FPHPJPKEEEE__CTOR_OFFSET UNITYSDK_OFFSET(0x16346070)

inline static constexpr unsigned int FPHPJPKEEEE_TypeDefinitionIndex = 15976;

class FPHPJPKEEEE
{
public:
	::NPHNIHGFAFJ KCEHKENCMFF; // 0x20
	::EKDKALJOADO* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHPJPKEEEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHPJPKEEEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FPHPJPKEEEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHPJPKEEEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHPJPKEEEE_HLAKNAIHFME_OFFSET))(this);
	}

	::EKDKALJOADO* MGCCELPMHIG()
	{
		return ((::EKDKALJOADO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHPJPKEEEE_MGCCELPMHIG_OFFSET))(this);
	}
};

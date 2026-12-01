#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPFPAIKFPPL.h"

class EMCBKALEHIA;
namespace System { class String; }

#define PDMJBFIDGFO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F730BE0)
#define PDMJBFIDGFO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F730C90)
#define PDMJBFIDGFO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F730C80)
#define PDMJBFIDGFO_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1F730CF0)
#define PDMJBFIDGFO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F730BA0)
#define PDMJBFIDGFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F730CD0)

inline static constexpr unsigned int PDMJBFIDGFO_TypeDefinitionIndex = 17492;

class PDMJBFIDGFO
{
public:
	::EMCBKALEHIA* BMGHOAPOMMH; // 0x20
	::HPFPAIKFPPL KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJBFIDGFO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJBFIDGFO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PDMJBFIDGFO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJBFIDGFO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJBFIDGFO_HLAKNAIHFME_OFFSET))(this);
	}

	::EMCBKALEHIA* MGCCELPMHIG()
	{
		return ((::EMCBKALEHIA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJBFIDGFO_MGCCELPMHIG_OFFSET))(this);
	}
};

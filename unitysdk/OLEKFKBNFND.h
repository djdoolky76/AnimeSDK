#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKLJMHLIGH.h"
#include "unitysdk/System/Object.h"

class KIBAJLKFIKD;
class KIMDJGCLJEP;
class NCDBOLPGMJP;
namespace MoleMole { class UITabBtn05RowWidgetController; }
namespace System { class String; }

#define OLEKFKBNFND_DJJOHDKLGIN_OFFSET UNITYSDK_OFFSET(0x148BED10)
#define OLEKFKBNFND_FGDKHNLFFKM_OFFSET UNITYSDK_OFFSET(0x148BEB50)
#define OLEKFKBNFND_PKPFHOJFNFH_OFFSET UNITYSDK_OFFSET(0x148BE920)
#define OLEKFKBNFND__CTOR_OFFSET UNITYSDK_OFFSET(0x148BE8F0)

inline static constexpr unsigned int OLEKFKBNFND_TypeDefinitionIndex = 76343;

class OLEKFKBNFND : public ::System::Object
{
public:
	::KIBAJLKFIKD* JNDLPNMKFFD; // 0x10
	::KIMDJGCLJEP* LJCBHDIOOEK; // 0x18
	::FGKLJMHLIGH CAOLDCBGIOM; // 0x20

	::System::Void _ctor(::KIMDJGCLJEP* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::KIMDJGCLJEP*))((::PBYTE)hIl2Cpp + OLEKFKBNFND__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void PKPFHOJFNFH(::MoleMole::UITabBtn05RowWidgetController* GPMBJCKOIOG, ::NCDBOLPGMJP* DLCGPNBPMIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITabBtn05RowWidgetController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + OLEKFKBNFND_PKPFHOJFNFH_OFFSET))(this, GPMBJCKOIOG, DLCGPNBPMIN);
	}

	::System::String* FGDKHNLFFKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLEKFKBNFND_FGDKHNLFFKM_OFFSET))(this);
	}

	::System::Int32 DJJOHDKLGIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLEKFKBNFND_DJJOHDKLGIN_OFFSET))(this);
	}
};

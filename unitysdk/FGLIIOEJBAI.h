#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class MKBIIMJHFPN_1;

#define FGLIIOEJBAI_JBGPGJHIMKA_OFFSET UNITYSDK_OFFSET(0x17B82A00)
#define FGLIIOEJBAI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17B82BF0)
#define FGLIIOEJBAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17B82890)
#define FGLIIOEJBAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17B82CC0)

inline static constexpr unsigned int FGLIIOEJBAI_TypeDefinitionIndex = 54157;

class FGLIIOEJBAI : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* FNPLJPHIBPB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLIIOEJBAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* JBGPGJHIMKA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JBGPGJHIMKA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_PBHNDPLMOKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJLFGHMONAL.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }

#define BHIOHDMLJCN_EGPHKADEIJO_OFFSET UNITYSDK_OFFSET(0x17DED750)
#define BHIOHDMLJCN_FIBOKLCMOME_OFFSET UNITYSDK_OFFSET(0x17DED3E0)
#define BHIOHDMLJCN_FMFPKPHNKNE_OFFSET UNITYSDK_OFFSET(0x17DED760)
#define BHIOHDMLJCN_HJKPGLABAJE_OFFSET UNITYSDK_OFFSET(0x17DED5A0)
#define BHIOHDMLJCN_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x17DED660)
#define BHIOHDMLJCN_LNBGPFKPGJB_OFFSET UNITYSDK_OFFSET(0x17DED280)
#define BHIOHDMLJCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17DED1A0)

inline static constexpr unsigned int BHIOHDMLJCN_TypeDefinitionIndex = 81155;

class BHIOHDMLJCN : public ::System::Object
{
public:
	::UnityEngine::GameObject* ODDKBILADCN; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* AMIIDNKEGHE; // 0x18
	::System::Int32 IKEGLGEACPO; // 0x20
	::System::Boolean MOGCHAODDDC; // 0x24

	::System::Void _ctor(::UnityEngine::GameObject* HBJJCAPKOCD, ::FJLFGHMONAL JGJDPGGLEJG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::FJLFGHMONAL))((::PBYTE)hIl2Cpp + BHIOHDMLJCN__CTOR_OFFSET))(this, HBJJCAPKOCD, JGJDPGGLEJG);
	}

	::System::Void LNBGPFKPGJB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHIOHDMLJCN_LNBGPFKPGJB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HJKPGLABAJE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHIOHDMLJCN_HJKPGLABAJE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void FIBOKLCMOME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIOHDMLJCN_FIBOKLCMOME_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + BHIOHDMLJCN_ILJKELBDGKG_OFFSET))(this, IHLDAGIKMKN);
	}

	::System::Void EGPHKADEIJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIOHDMLJCN_EGPHKADEIJO_OFFSET))(this);
	}

	::System::Void FMFPKPHNKNE(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHIOHDMLJCN_FMFPKPHNKNE_OFFSET))(this, GBKFBFNDLCL);
	}
};

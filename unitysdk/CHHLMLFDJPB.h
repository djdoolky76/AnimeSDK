#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace UnityEngine { class GameObject; }

#define CHHLMLFDJPB_BICFODMCDJB_OFFSET UNITYSDK_OFFSET(0x1761D890)
#define CHHLMLFDJPB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1761D930)
#define CHHLMLFDJPB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1761D7B0)
#define CHHLMLFDJPB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1761D8A0)
#define CHHLMLFDJPB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1761D760)
#define CHHLMLFDJPB_PHFBEFDPNBN_OFFSET UNITYSDK_OFFSET(0x1761D920)
#define CHHLMLFDJPB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1761D800)
#define CHHLMLFDJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1761D880)

inline static constexpr unsigned int CHHLMLFDJPB_TypeDefinitionIndex = 49238;

class CHHLMLFDJPB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x56; // 0x0
	::UnityEngine::GameObject* CHNALBPAIAM; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHHLMLFDJPB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHLMLFDJPB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHLMLFDJPB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHLMLFDJPB_GETCLASSID_OFFSET))(this);
	}

	::UnityEngine::GameObject* BICFODMCDJB()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHLMLFDJPB_BICFODMCDJB_OFFSET))(this);
	}

	static ::CHHLMLFDJPB* GNKOMIEMKDG()
	{
		return ((::CHHLMLFDJPB*(*)())((::PBYTE)hIl2Cpp + CHHLMLFDJPB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void PHFBEFDPNBN(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CHHLMLFDJPB_PHFBEFDPNBN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHLMLFDJPB_DIOHMLKHOHL_OFFSET))(this);
	}
};

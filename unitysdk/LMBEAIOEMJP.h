#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define LMBEAIOEMJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFCDB20)
#define LMBEAIOEMJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AFCDA30)
#define LMBEAIOEMJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFCD870)
#define LMBEAIOEMJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCDB10)

inline static constexpr unsigned int LMBEAIOEMJP_TypeDefinitionIndex = 56428;

class LMBEAIOEMJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OPCIJEBKLIK; // 0x18
	::FBHGBBPGIDE* LIJENDFHCBH; // 0x20
	::UnityEngine::Animation* JAPAIGOCKCH; // 0x28
	::UnityEngine::Animation* HHPCHOOKOJA; // 0x30
	::UnityEngine::Transform* ACBOGNDCNFA; // 0x38
	::FBHGBBPGIDE* NNFDONPKJNP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBEAIOEMJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMBEAIOEMJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMBEAIOEMJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBEAIOEMJP_OOMHGIGLFKE_OFFSET))(this);
	}
};

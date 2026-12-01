#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MDHCHLGFIBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F4FE10)
#define MDHCHLGFIBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F4FD00)
#define MDHCHLGFIBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F4FAC0)
#define MDHCHLGFIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15F4FE00)

inline static constexpr unsigned int MDHCHLGFIBK_TypeDefinitionIndex = 82318;

class MDHCHLGFIBK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IKDALGOLLIJ; // 0x18
	::UnityEngine::GameObject* MEAJOFFPPNN; // 0x20
	::UnityEngine::GameObject* GPHJELOPDCM; // 0x28
	::UnityEngine::GameObject* GDLDPOJOJFK; // 0x30
	::EBCLJGKEICM* PJGHMAJDLPP; // 0x38
	::UnityEngine::GameObject* MOMGHLKDEDP; // 0x40
	::UnityEngine::GameObject* BPDNBGLOOAC; // 0x48
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x50
	::MonoUITableScrollV2* MFBCPMKJMAL; // 0x58
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x60
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHCHLGFIBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHCHLGFIBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHCHLGFIBK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHCHLGFIBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

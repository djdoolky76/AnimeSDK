#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define OJLOJIIPPEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A128C0)
#define OJLOJIIPPEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A127F0)
#define OJLOJIIPPEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A12600)
#define OJLOJIIPPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x14A128B0)

inline static constexpr unsigned int OJLOJIIPPEN_TypeDefinitionIndex = 79378;

class OJLOJIIPPEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GCGODEIPKAI; // 0x18
	::FBHGBBPGIDE* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* CAKJAOHMMBB; // 0x28
	::EBCLJGKEICM* ODNLNFLGKOE; // 0x30
	::UnityEngine::GameObject* AEEMICJEKGN; // 0x38
	::UnityEngine::GameObject* GJOMJMJCPHI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLOJIIPPEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJLOJIIPPEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLOJIIPPEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJLOJIIPPEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

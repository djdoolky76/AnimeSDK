#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OIMHPMIBBOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116B4D40)
#define OIMHPMIBBOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116B4C20)
#define OIMHPMIBBOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116B48F0)
#define OIMHPMIBBOI__CTOR_OFFSET UNITYSDK_OFFSET(0x116B4D30)

inline static constexpr unsigned int OIMHPMIBBOI_TypeDefinitionIndex = 43157;

class OIMHPMIBBOI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DNLCFDAOAMI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LIHBMDILNOL; // 0x20
	::UnityEngine::GameObject* LLKLJJLNDLK; // 0x28
	::FBHGBBPGIDE* FNDPDOGOKKK; // 0x30
	::UnityEngine::GameObject* GLMLPHGGONL; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* IKFJKEILDLK; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* MAOAECDDAPE; // 0x48
	::UnityEngine::GameObject* GCIHGGIDOHC; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* EKGFLAOKAMA; // 0x58
	::JCDKDPFBJEG* KKCMGKAMLCD; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* MNMAJNIEJNI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMHPMIBBOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIMHPMIBBOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIMHPMIBBOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMHPMIBBOI_OOMHGIGLFKE_OFFSET))(this);
	}
};

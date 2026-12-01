#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class BFPFOFAHDON;
class PMKILFKDBPE;
namespace MiHoYo::SDK { class JSONNode; }
namespace MoleMole { class UIGeneralLoginTopTipsPopWindowController; }
namespace System { class EventArgs; }
namespace System { class String; }

#define CNCOIGLACEJ_BCMMGDLBBOC_OFFSET UNITYSDK_OFFSET(0x167C4BC0)
#define CNCOIGLACEJ_BNFKILMKDDF_OFFSET UNITYSDK_OFFSET(0x167C48A0)
#define CNCOIGLACEJ_CBNHCCNPGMK_OFFSET UNITYSDK_OFFSET(0x167C4230)
#define CNCOIGLACEJ_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x167C41A0)
#define CNCOIGLACEJ_GKMBAHCPMAL_OFFSET UNITYSDK_OFFSET(0x167C3F10)
#define CNCOIGLACEJ_JHFKDOKKDMD_OFFSET UNITYSDK_OFFSET(0x167C4AE0)
#define CNCOIGLACEJ_LGMGOAGEKCP_OFFSET UNITYSDK_OFFSET(0x167C3E80)
#define CNCOIGLACEJ_LPJFEGNIIHB_OFFSET UNITYSDK_OFFSET(0x167C4B30)
#define CNCOIGLACEJ_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x167C4C10)
#define CNCOIGLACEJ_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x167C39B0)
#define CNCOIGLACEJ_ONSTART_OFFSET UNITYSDK_OFFSET(0x167C36C0)
#define CNCOIGLACEJ_PIGILNFPDAM_OFFSET UNITYSDK_OFFSET(0x167C4B70)
#define CNCOIGLACEJ_PLJONOPBIEN_OFFSET UNITYSDK_OFFSET(0x167C45E0)
#define CNCOIGLACEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x167C3E70)

inline static constexpr unsigned int CNCOIGLACEJ_TypeDefinitionIndex = 80636;

class CNCOIGLACEJ : public ::MNAGDKLJNFF
{
public:
	::MoleMole::UIGeneralLoginTopTipsPopWindowController* BMGICHCPIGC; // 0x18
	::BFPFOFAHDON* AHHCAMPGONJ; // 0x20
	::PMKILFKDBPE* MNAFIEHMLEO; // 0x28
	::System::Boolean FIIFIBPDDHL; // 0x30
	::System::Boolean JOHCKNOPFGB; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 MBFMHNLGDKM; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void LGMGOAGEKCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_LGMGOAGEKCP_OFFSET))(this);
	}

	::System::Void GKMBAHCPMAL(::MiHoYo::SDK::JSONNode* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_GKMBAHCPMAL_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void CBNHCCNPGMK(::MiHoYo::SDK::JSONNode* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_CBNHCCNPGMK_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void BNFKILMKDDF(::System::String* ICMELFEDFHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_BNFKILMKDDF_OFFSET))(this, ICMELFEDFHK);
	}

	::System::Void JHFKDOKKDMD(::System::String* ICMELFEDFHK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_JHFKDOKKDMD_OFFSET))(this, ICMELFEDFHK);
	}

	::System::Void LPJFEGNIIHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_LPJFEGNIIHB_OFFSET))(this);
	}

	::System::Void PIGILNFPDAM(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_PIGILNFPDAM_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void PLJONOPBIEN(::System::Int32 DNEMPJIJGIF, ::System::Int32 CHPLBCABBMP, ::System::Int32 FMCOHJAMBIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_PLJONOPBIEN_OFFSET))(this, DNEMPJIJGIF, CHPLBCABBMP, FMCOHJAMBIL);
	}

	::System::Void BCMMGDLBBOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_BCMMGDLBBOC_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCOIGLACEJ_MHJLNELDCEP_OFFSET))(this);
	}
};

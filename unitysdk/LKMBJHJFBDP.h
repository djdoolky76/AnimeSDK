#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class FIJEPPINOLP;
class HJHDHIOGGAI;
class NIKBLNEMPII;
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
template <typename T> class KNKGFOKEBLI_1;

#define LKMBJHJFBDP_BJGELAJMMHA_OFFSET UNITYSDK_OFFSET(0x14DC3780)
#define LKMBJHJFBDP_BNLKMEKAMLK_OFFSET UNITYSDK_OFFSET(0x14DC4190)
#define LKMBJHJFBDP_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x14DC4040)
#define LKMBJHJFBDP_EMEMABJJBGN_OFFSET UNITYSDK_OFFSET(0x14DC40D0)
#define LKMBJHJFBDP_GMIOFAPHBHK_OFFSET UNITYSDK_OFFSET(0x14DC4700)
#define LKMBJHJFBDP_IPEBLGODGNA_OFFSET UNITYSDK_OFFSET(0x14DC36F0)
#define LKMBJHJFBDP_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x14DC4670)
#define LKMBJHJFBDP_OBFINIOAOKM_OFFSET UNITYSDK_OFFSET(0x14DC4030)
#define LKMBJHJFBDP_OGJHMDEDDDD_OFFSET UNITYSDK_OFFSET(0x14DC3E70)
#define LKMBJHJFBDP_OLGOALNCGBA_OFFSET UNITYSDK_OFFSET(0x14DC3AE0)
#define LKMBJHJFBDP_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x14DC35A0)
#define LKMBJHJFBDP_ONSTART_OFFSET UNITYSDK_OFFSET(0x14DC3250)
#define LKMBJHJFBDP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC36E0)

inline static constexpr unsigned int LKMBJHJFBDP_TypeDefinitionIndex = 39691;

class LKMBJHJFBDP : public ::MNAGDKLJNFF
{
public:
	::NIKBLNEMPII* ELBJMDADANK; // 0x18
	::KNKGFOKEBLI_1<::FIJEPPINOLP*>* MFGNBPPEKGH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBJHJFBDP__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void IPEBLGODGNA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_IPEBLGODGNA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void OLGOALNCGBA(::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_OLGOALNCGBA_OFFSET))(this, NJDBDBFHANJ);
	}

	::System::Void OGJHMDEDDDD(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_OGJHMDEDDDD_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::KNKGFOKEBLI_1<::FIJEPPINOLP*>* OBFINIOAOKM()
	{
		return ((::KNKGFOKEBLI_1<::FIJEPPINOLP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_OBFINIOAOKM_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void EMEMABJJBGN(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_EMEMABJJBGN_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void BJGELAJMMHA(::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_BJGELAJMMHA_OFFSET))(this, NJDBDBFHANJ);
	}

	::System::Void BNLKMEKAMLK(::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::UInt32))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_BNLKMEKAMLK_OFFSET))(this, NJDBDBFHANJ, HJCGMCBJIIM);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void GMIOFAPHBHK(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LKMBJHJFBDP_GMIOFAPHBHK_OFFSET))(this, CCPFNEJPEPE);
	}
};

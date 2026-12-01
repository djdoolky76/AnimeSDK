#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define NEKBKGMONLJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x13549E30)
#define NEKBKGMONLJ_CLNLKCCLIMK_OFFSET UNITYSDK_OFFSET(0x13549E70)
#define NEKBKGMONLJ_EMCJGHKKPED_OFFSET UNITYSDK_OFFSET(0x13549E20)
#define NEKBKGMONLJ_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x13549EC0)
#define NEKBKGMONLJ_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x13549E80)
#define NEKBKGMONLJ_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x13549E60)
#define NEKBKGMONLJ_ILBANFGNCFL_OFFSET UNITYSDK_OFFSET(0x13549EB0)
#define NEKBKGMONLJ_LBBPNAEFHND_OFFSET UNITYSDK_OFFSET(0x13549E40)
#define NEKBKGMONLJ_LEBGCHDCIFG_OFFSET UNITYSDK_OFFSET(0x13549E90)
#define NEKBKGMONLJ_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x13549E00)
#define NEKBKGMONLJ_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x13549E10)
#define NEKBKGMONLJ_NLHBBDBBBNK_OFFSET UNITYSDK_OFFSET(0x13549EA0)
#define NEKBKGMONLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13549E50)

inline static constexpr unsigned int NEKBKGMONLJ_TypeDefinitionIndex = 69292;

class NEKBKGMONLJ : public ::System::Object
{
public:
	::System::Action* _FAOGEJKOLBN_k__BackingField; // 0x10
	::System::String* _FKGDDNCOMDN_k__BackingField; // 0x18
	::System::String* _FHBFMJIPBPN_k__BackingField; // 0x20
	::System::Boolean _MOFDMCCCMBG_k__BackingField; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 _EHGEJLLEMHO_k__BackingField; // 0x2C
	::System::Int32 _HLPJOGDMCHD_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ__CTOR_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Action* EMCJGHKKPED()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_EMCJGHKKPED_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LBBPNAEFHND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_LBBPNAEFHND_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void CLNLKCCLIMK(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_CLNLKCCLIMK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LEBGCHDCIFG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_LEBGCHDCIFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NLHBBDBBBNK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_NLHBBDBBBNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ILBANFGNCFL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_ILBANFGNCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GKFLFNCAOII(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEKBKGMONLJ_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}
};

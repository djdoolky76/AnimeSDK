#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define JDMAEAIHBOG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x17856180)
#define JDMAEAIHBOG_CLNLKCCLIMK_OFFSET UNITYSDK_OFFSET(0x17856200)
#define JDMAEAIHBOG_EMCJGHKKPED_OFFSET UNITYSDK_OFFSET(0x17856170)
#define JDMAEAIHBOG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x17856210)
#define JDMAEAIHBOG_ILBANFGNCFL_OFFSET UNITYSDK_OFFSET(0x178561C0)
#define JDMAEAIHBOG_JDFJANLACDN_OFFSET UNITYSDK_OFFSET(0x178561D0)
#define JDMAEAIHBOG_LBBPNAEFHND_OFFSET UNITYSDK_OFFSET(0x17856190)
#define JDMAEAIHBOG_LEBGCHDCIFG_OFFSET UNITYSDK_OFFSET(0x178561F0)
#define JDMAEAIHBOG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x17856150)
#define JDMAEAIHBOG_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x17856160)
#define JDMAEAIHBOG_NLHBBDBBBNK_OFFSET UNITYSDK_OFFSET(0x178561E0)
#define JDMAEAIHBOG_PLONOAECEEL_OFFSET UNITYSDK_OFFSET(0x178561B0)
#define JDMAEAIHBOG__CTOR_OFFSET UNITYSDK_OFFSET(0x178561A0)

inline static constexpr unsigned int JDMAEAIHBOG_TypeDefinitionIndex = 85905;

class JDMAEAIHBOG : public ::System::Object
{
public:
	::System::Action* _FAOGEJKOLBN_k__BackingField; // 0x10
	::System::String* _FKGDDNCOMDN_k__BackingField; // 0x18
	::System::Boolean _MOFDMCCCMBG_k__BackingField; // 0x20
	::System::Boolean _LIIAJPPGJDN_k__BackingField; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 _EHGEJLLEMHO_k__BackingField; // 0x24
	::System::Int32 _HLPJOGDMCHD_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG__CTOR_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Action* EMCJGHKKPED()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_EMCJGHKKPED_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LBBPNAEFHND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_LBBPNAEFHND_OFFSET))(this);
	}

	::System::Void PLONOAECEEL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_PLONOAECEEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ILBANFGNCFL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_ILBANFGNCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JDFJANLACDN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_JDFJANLACDN_OFFSET))(this);
	}

	::System::Void NLHBBDBBBNK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_NLHBBDBBBNK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LEBGCHDCIFG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_LEBGCHDCIFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CLNLKCCLIMK(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_CLNLKCCLIMK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDMAEAIHBOG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};

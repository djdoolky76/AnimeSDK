#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

class KAFKOPDHPGI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntityMode_Collection; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBOHACKFDJM_AONHHHCKHJA_OFFSET UNITYSDK_OFFSET(0x15888C20)
#define LBOHACKFDJM_BPKFEDGOMDF_OFFSET UNITYSDK_OFFSET(0x158883A0)
#define LBOHACKFDJM_CMDAKPGIANB_OFFSET UNITYSDK_OFFSET(0x15887D50)
#define LBOHACKFDJM_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x15888860)
#define LBOHACKFDJM_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x15887B30)
#define LBOHACKFDJM_JJIAEHEMCDH_OFFSET UNITYSDK_OFFSET(0x158879C0)
#define LBOHACKFDJM_KCBHCOIGLMM_OFFSET UNITYSDK_OFFSET(0x15888B90)
#define LBOHACKFDJM_MCALFEOGAPN_OFFSET UNITYSDK_OFFSET(0x158888F0)
#define LBOHACKFDJM_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x15888330)
#define LBOHACKFDJM_OPMLEHIBNGC_OFFSET UNITYSDK_OFFSET(0x158883F0)
#define LBOHACKFDJM_PCOMPCANFKF_OFFSET UNITYSDK_OFFSET(0x158884A0)
#define LBOHACKFDJM_PFJIIIBLGEP_OFFSET UNITYSDK_OFFSET(0x15887AB0)
#define LBOHACKFDJM_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x15888250)
#define LBOHACKFDJM_PLLMJGBBDPB_OFFSET UNITYSDK_OFFSET(0x15887A00)
#define LBOHACKFDJM__CTOR_OFFSET UNITYSDK_OFFSET(0x158882A0)

inline static constexpr unsigned int LBOHACKFDJM_TypeDefinitionIndex = 89125;

class LBOHACKFDJM : public ::EEPHOFKFGMN
{
public:
	::MoleMole::Config::InteractEntry* LPDBDANBNII; // 0x50
	::System::Single IMOBBIOMPGJ; // 0x58
	::System::Single PMOHKMPMJAB; // 0x5C
	::System::Int32 EKOKOPFNPMC; // 0x60
	::System::Boolean BHKCODHHEDF; // 0x64

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + LBOHACKFDJM__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean JJIAEHEMCDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_JJIAEHEMCDH_OFFSET))(this);
	}

	::System::Boolean PLLMJGBBDPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_PLLMJGBBDPB_OFFSET))(this);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void OEDKJGMCKHA(::KAFKOPDHPGI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::KAFKOPDHPGI*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Int32 BPKFEDGOMDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_BPKFEDGOMDF_OFFSET))(this);
	}

	::MoleMole::Config::InteractEntityMode_Collection* OPMLEHIBNGC()
	{
		return ((::MoleMole::Config::InteractEntityMode_Collection*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_OPMLEHIBNGC_OFFSET))(this);
	}

	::System::Boolean PCOMPCANFKF(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::String* NIGOILHPKDC, ::System::Action_1<::MoleMole::Battle::Entity*>* IBCPFNJHEMG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_PCOMPCANFKF_OFFSET))(this, IMHMMFEPGAI, NIGOILHPKDC, IBCPFNJHEMG);
	}

	::System::Void DAKCFEFBGFD(::KAFKOPDHPGI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KAFKOPDHPGI*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CMDAKPGIANB(::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_CMDAKPGIANB_OFFSET))(this, IMHMMFEPGAI);
	}

	::System::Boolean KCBHCOIGLMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_KCBHCOIGLMM_OFFSET))(this);
	}

	::System::Void MCALFEOGAPN(::System::Int32 HCCJKDPFJEN, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LBOHACKFDJM_MCALFEOGAPN_OFFSET))(this, HCCJKDPFJEN, IMHMMFEPGAI);
	}

	::System::Boolean AONHHHCKHJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_AONHHHCKHJA_OFFSET))(this);
	}

	::System::Boolean PFJIIIBLGEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOHACKFDJM_PFJIIIBLGEP_OFFSET))(this);
	}
};

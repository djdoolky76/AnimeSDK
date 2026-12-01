#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define KNJJDPLILFC_AAEPFNFGDOJ_OFFSET UNITYSDK_OFFSET(0x135D5900)
#define KNJJDPLILFC_AKLBPKACNKM_OFFSET UNITYSDK_OFFSET(0x135D6810)
#define KNJJDPLILFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x135D5010)
#define KNJJDPLILFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x135D6800)
#define KNJJDPLILFC_GHBCAKEOFPF_OFFSET UNITYSDK_OFFSET(0x135D6390)
#define KNJJDPLILFC_KOANEILKJKG_OFFSET UNITYSDK_OFFSET(0x135D5E00)
#define KNJJDPLILFC_LBPDNAPIAIM_OFFSET UNITYSDK_OFFSET(0x135D6610)
#define KNJJDPLILFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x135D50A0)
#define KNJJDPLILFC_OKJBDDIGBGP_OFFSET UNITYSDK_OFFSET(0x135D6140)
#define KNJJDPLILFC_PDEOGFPOLOM_OFFSET UNITYSDK_OFFSET(0x135D5770)
#define KNJJDPLILFC__CTOR_OFFSET UNITYSDK_OFFSET(0x135D62F0)

inline static constexpr unsigned int KNJJDPLILFC_TypeDefinitionIndex = 73649;

class KNJJDPLILFC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EJJLFLJJOLG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJJDPLILFC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJJDPLILFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KNJJDPLILFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void GHBCAKEOFPF(::System::Collections::Generic::List_1<::System::Int32>* FLOICBDILJH)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KNJJDPLILFC_GHBCAKEOFPF_OFFSET))(FLOICBDILJH);
	}

	static ::System::Void PDEOGFPOLOM(::System::Collections::Generic::List_1<::System::String*>* GFDLPCMHOLP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KNJJDPLILFC_PDEOGFPOLOM_OFFSET))(GFDLPCMHOLP);
	}

	static ::System::Void LBPDNAPIAIM(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::System::String*>* GFDLPCMHOLP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KNJJDPLILFC_LBPDNAPIAIM_OFFSET))(GKLLGGAELNG, GFDLPCMHOLP);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJJDPLILFC_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void AAEPFNFGDOJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNJJDPLILFC_AAEPFNFGDOJ_OFFSET))();
	}

	static ::System::Void AKLBPKACNKM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNJJDPLILFC_AKLBPKACNKM_OFFSET))();
	}

	static ::System::Void OKJBDDIGBGP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNJJDPLILFC_OKJBDDIGBGP_OFFSET))();
	}

	::System::Void KOANEILKJKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJJDPLILFC_KOANEILKJKG_OFFSET))(this);
	}
};

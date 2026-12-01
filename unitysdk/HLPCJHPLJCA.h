#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFOKBJPDNKP;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLPCJHPLJCA_AGNOMEKADJL_OFFSET UNITYSDK_OFFSET(0x188D7CA0)
#define HLPCJHPLJCA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x188D84E0)
#define HLPCJHPLJCA_CIMEAHBODGH_OFFSET UNITYSDK_OFFSET(0x188D76B0)
#define HLPCJHPLJCA_COCGCFIDCAP_OFFSET UNITYSDK_OFFSET(0x188D7EB0)
#define HLPCJHPLJCA_DIPBHFPAFLG_OFFSET UNITYSDK_OFFSET(0x188D7FD0)
#define HLPCJHPLJCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x188D7430)
#define HLPCJHPLJCA_DPDFJBCDACK_OFFSET UNITYSDK_OFFSET(0x188D7AB0)
#define HLPCJHPLJCA_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x188D7DB0)
#define HLPCJHPLJCA_LFHPABIJECI_OFFSET UNITYSDK_OFFSET(0x188D8480)
#define HLPCJHPLJCA_MHEOINJBKHK_OFFSET UNITYSDK_OFFSET(0x188D8030)
#define HLPCJHPLJCA_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x188D7750)
#define HLPCJHPLJCA_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x188D82D0)
#define HLPCJHPLJCA__CTOR_OFFSET UNITYSDK_OFFSET(0x188D72C0)

inline static constexpr unsigned int HLPCJHPLJCA_TypeDefinitionIndex = 69395;

class HLPCJHPLJCA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BFOKBJPDNKP*>* IFPHKCIEFMC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BFOKBJPDNKP*>* PDOMMDFMMAH; // 0x18
	::System::Collections::Generic::List_1<::BFOKBJPDNKP*>* GNEHOKIOCMD; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ELCGAGFPCPO; // 0x28
	::System::Single KCAMBGFCCJM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_DISPOSE_OFFSET))(this);
	}

	::System::Boolean CIMEAHBODGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_CIMEAHBODGH_OFFSET))(this);
	}

	::BFOKBJPDNKP* OOEFFNHLOAH(::System::String* GJAIDBBKNBF, ::System::Int32 CKNGLBNMHIA, ::System::String* GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Action_1<::System::UInt32>* OGEFDHCLANF, ::System::Action* PCMCJFFLJPF, ::System::UInt32 PAJLMLJBKGF)
	{
		return ((::BFOKBJPDNKP*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::MoleMole::Battle::Entity*, ::System::Action_1<::System::UInt32>*, ::System::Action*, ::System::UInt32))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_OOEFFNHLOAH_OFFSET))(this, GJAIDBBKNBF, CKNGLBNMHIA, GDNBCIDDGGF, GKLLGGAELNG, OGEFDHCLANF, PCMCJFFLJPF, PAJLMLJBKGF);
	}

	::System::Void FOMLABKAFGI(::System::String* CEFKDFDILMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_FOMLABKAFGI_OFFSET))(this, CEFKDFDILMN);
	}

	::System::Void DPDFJBCDACK(::System::Collections::Generic::List_1<::BFOKBJPDNKP*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BFOKBJPDNKP*>*))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_DPDFJBCDACK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void COCGCFIDCAP(::BFOKBJPDNKP* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::BFOKBJPDNKP*))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_COCGCFIDCAP_OFFSET))(this, FANKJIKKAJJ);
	}

	::System::Boolean DIPBHFPAFLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_DIPBHFPAFLG_OFFSET))(this);
	}

	::System::Void MHEOINJBKHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_MHEOINJBKHK_OFFSET))(this);
	}

	::System::Void AGNOMEKADJL(::BFOKBJPDNKP* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::BFOKBJPDNKP*))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_AGNOMEKADJL_OFFSET))(this, FANKJIKKAJJ);
	}

	::System::Void PLNJJBGLHKH(::System::String* CEFKDFDILMN, ::System::Single PNAFCFAPJKE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_PLNJJBGLHKH_OFFSET))(this, CEFKDFDILMN, PNAFCFAPJKE);
	}

	::System::Boolean LFHPABIJECI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_LFHPABIJECI_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single HILCHFMJCHO, ::System::Single OFNHHIIDHDI, ::System::Single OEEDAGNIGAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HLPCJHPLJCA_APNOPDLLKKA_OFFSET))(this, HILCHFMJCHO, OFNHHIIDHDI, OEEDAGNIGAB);
	}
};

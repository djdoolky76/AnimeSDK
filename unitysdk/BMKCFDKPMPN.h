#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class ACAEGFAJEJG;
class DAOCHPOGKOP;
class EFGHLEKMLHF;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMKCFDKPMPN_AMDNIACMHEG_OFFSET UNITYSDK_OFFSET(0x17FE9A60)
#define BMKCFDKPMPN_BBNJKKNIGOM_OFFSET UNITYSDK_OFFSET(0x17FE9650)
#define BMKCFDKPMPN_BGHDGGJNDNN_OFFSET UNITYSDK_OFFSET(0x17FE9FD0)
#define BMKCFDKPMPN_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x17FE9B90)
#define BMKCFDKPMPN_EIIAHEFOPAK_OFFSET UNITYSDK_OFFSET(0x17FEA0B0)
#define BMKCFDKPMPN_GAJKFGKGCPP_OFFSET UNITYSDK_OFFSET(0x17FE9880)
#define BMKCFDKPMPN_JGOPKBJABPA_OFFSET UNITYSDK_OFFSET(0x17FE9450)
#define BMKCFDKPMPN_KOBACPFDLGP_OFFSET UNITYSDK_OFFSET(0x17FE9C20)
#define BMKCFDKPMPN_LOCDCPILCHC_OFFSET UNITYSDK_OFFSET(0x17FE9EA0)
#define BMKCFDKPMPN_ONSTART_OFFSET UNITYSDK_OFFSET(0x17FE92B0)
#define BMKCFDKPMPN_PNEDHOFKOCF_OFFSET UNITYSDK_OFFSET(0x17FE9E40)
#define BMKCFDKPMPN__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE91B0)

inline static constexpr unsigned int BMKCFDKPMPN_TypeDefinitionIndex = 54669;

class BMKCFDKPMPN : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ALJECKCKLGN; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ACAEGFAJEJG*>* EHDDKCAIAEF; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* EHCLKNIHIBM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCFDKPMPN__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_ONSTART_OFFSET))(this);
	}

	::System::Void JGOPKBJABPA(::System::Int32 CGCNECKLAHH, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_JGOPKBJABPA_OFFSET))(this, CGCNECKLAHH, HJCGMCBJIIM);
	}

	::System::Void GAJKFGKGCPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_GAJKFGKGCPP_OFFSET))(this);
	}

	::System::Void AMDNIACMHEG(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_AMDNIACMHEG_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void BBNJKKNIGOM(::System::UInt32 HJCGMCBJIIM, ::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_BBNJKKNIGOM_OFFSET))(this, HJCGMCBJIIM, CGCNECKLAHH);
	}

	::System::Void KOBACPFDLGP(::System::Int32 CGCNECKLAHH, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_KOBACPFDLGP_OFFSET))(this, CGCNECKLAHH, HJCGMCBJIIM);
	}

	::System::Boolean PNEDHOFKOCF(::System::Int32 GHENKGOHILD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_PNEDHOFKOCF_OFFSET))(this, GHENKGOHILD);
	}

	::System::Void LOCDCPILCHC(::EFGHLEKMLHF* FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::EFGHLEKMLHF*))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_LOCDCPILCHC_OFFSET))(this, FMMJHAGJJMH);
	}

	::System::Void BGHDGGJNDNN(::DAOCHPOGKOP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::DAOCHPOGKOP*))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_BGHDGGJNDNN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void EIIAHEFOPAK(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BMKCFDKPMPN_EIIAHEFOPAK_OFFSET))(this, CCPFNEJPEPE);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFJBBJNCOBE.h"
#include "unitysdk/LLABHCLCKII.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/PIMOEHPEPJC.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/MBEJEDDNLOH.h"

class EOIJLNBJPPL;
class OMAEGAOCBAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }

#define HCPBCNHPJMI_AOLOBPNMHAE_OFFSET UNITYSDK_OFFSET(0x17E3C230)
#define HCPBCNHPJMI_DOHNAACBJKM_OFFSET UNITYSDK_OFFSET(0x17E3C8B0)
#define HCPBCNHPJMI_EGPNEGPIJMC_OFFSET UNITYSDK_OFFSET(0x17E3B600)
#define HCPBCNHPJMI_EIFHFFOBBNE_OFFSET UNITYSDK_OFFSET(0x17E3C500)
#define HCPBCNHPJMI_IKENLAEDEEK_OFFSET UNITYSDK_OFFSET(0x17E3BF30)
#define HCPBCNHPJMI_MJHOLEFGNAE_OFFSET UNITYSDK_OFFSET(0x17E3B470)
#define HCPBCNHPJMI_ODMDEJKCGPB_OFFSET UNITYSDK_OFFSET(0x17E3CF60)
#define HCPBCNHPJMI_PDBLLAOEMJP_1_OFFSET UNITYSDK_OFFSET(0x17E3B7A0)
#define HCPBCNHPJMI_PDBLLAOEMJP_2_OFFSET UNITYSDK_OFFSET(0x17E3B880)
#define HCPBCNHPJMI_PDBLLAOEMJP_OFFSET UNITYSDK_OFFSET(0x17E3B3B0)
#define HCPBCNHPJMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E3B300)
#define HCPBCNHPJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E3B2F0)

inline static constexpr unsigned int HCPBCNHPJMI_TypeDefinitionIndex = 81144;

class HCPBCNHPJMI : public ::MNAGDKLJNFF
{
public:
	static ::System::Text::RegularExpressions::Regex** StaticGet_OJBMHMNGDOP()
	{
		return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(HCPBCNHPJMI_TypeDefinitionIndex)->GetStaticField(0x507A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCPBCNHPJMI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCPBCNHPJMI__CCTOR_OFFSET))();
	}

	static ::System::String* PDBLLAOEMJP(::System::Int32 ABNJALBKMDJ, ::System::Int32 DLHGHHLEJIO, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_PDBLLAOEMJP_OFFSET))(ABNJALBKMDJ, DLHGHHLEJIO, AFIGEKDGGDN);
	}

	static ::System::Int64 MJHOLEFGNAE(::System::Int32 ABNJALBKMDJ, ::System::Int32 DLHGHHLEJIO, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int64(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_MJHOLEFGNAE_OFFSET))(ABNJALBKMDJ, DLHGHHLEJIO, AFIGEKDGGDN);
	}

	static ::System::String* PDBLLAOEMJP_1(::OMAEGAOCBAK* FCHGCOHPANN, ::System::String* AHECENOEJJK, ::Share::EAvatarSkillType EDLHIBBHHIK, ::System::Byte HKNNPONHHHL, ::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::String*(*)(::OMAEGAOCBAK*, ::System::String*, ::Share::EAvatarSkillType, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_PDBLLAOEMJP_1_OFFSET))(FCHGCOHPANN, AHECENOEJJK, EDLHIBBHHIK, HKNNPONHHHL, CHFGNCBBFPF);
	}

	static ::System::String* PDBLLAOEMJP_2(::OMAEGAOCBAK* FCHGCOHPANN, ::System::String* AHECENOEJJK, ::Share::EAvatarSkillType EDLHIBBHHIK, ::System::Int32& GJKIBDPBKBE, ::System::Byte HKNNPONHHHL, ::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::String*(*)(::OMAEGAOCBAK*, ::System::String*, ::Share::EAvatarSkillType, ::System::Int32&, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_PDBLLAOEMJP_2_OFFSET))(FCHGCOHPANN, AHECENOEJJK, EDLHIBBHHIK, GJKIBDPBKBE, HKNNPONHHHL, CHFGNCBBFPF);
	}

	::LLABHCLCKII IKENLAEDEEK(::System::Int32 FLKCGOPHICL, ::OMAEGAOCBAK* FCHGCOHPANN, ::System::Collections::Generic::List_1<::MBEJEDDNLOH>* DMPHCEDBELG, ::System::Int32 FHJCFDLANBF, ::System::Int32 MCIFIHADIJL)
	{
		return ((::LLABHCLCKII(*)(::PVOID, ::System::Int32, ::OMAEGAOCBAK*, ::System::Collections::Generic::List_1<::MBEJEDDNLOH>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_IKENLAEDEEK_OFFSET))(this, FLKCGOPHICL, FCHGCOHPANN, DMPHCEDBELG, FHJCFDLANBF, MCIFIHADIJL);
	}

	static ::System::Void EGPNEGPIJMC(::System::Int32 ABNJALBKMDJ, ::System::Int32 DLHGHHLEJIO, ::System::Int32 AFIGEKDGGDN, ::System::Int64& BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int64&))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_EGPNEGPIJMC_OFFSET))(ABNJALBKMDJ, DLHGHHLEJIO, AFIGEKDGGDN, BNAKFKHPKDO);
	}

	::PIMOEHPEPJC AOLOBPNMHAE(::System::Int32 FLKCGOPHICL, ::OMAEGAOCBAK* FCHGCOHPANN, ::System::Collections::Generic::List_1<::MBEJEDDNLOH>* DMPHCEDBELG, ::System::Int32 FHJCFDLANBF)
	{
		return ((::PIMOEHPEPJC(*)(::PVOID, ::System::Int32, ::OMAEGAOCBAK*, ::System::Collections::Generic::List_1<::MBEJEDDNLOH>*, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_AOLOBPNMHAE_OFFSET))(this, FLKCGOPHICL, FCHGCOHPANN, DMPHCEDBELG, FHJCFDLANBF);
	}

	::DFJBBJNCOBE EIFHFFOBBNE(::System::Int32 FLKCGOPHICL, ::OMAEGAOCBAK* FCHGCOHPANN, ::Share::EAvatarSkillType EDLHIBBHHIK, ::System::Collections::Generic::List_1<::MBEJEDDNLOH>* DMPHCEDBELG)
	{
		return ((::DFJBBJNCOBE(*)(::PVOID, ::System::Int32, ::OMAEGAOCBAK*, ::Share::EAvatarSkillType, ::System::Collections::Generic::List_1<::MBEJEDDNLOH>*))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_EIFHFFOBBNE_OFFSET))(this, FLKCGOPHICL, FCHGCOHPANN, EDLHIBBHHIK, DMPHCEDBELG);
	}

	::System::Collections::Generic::List_1<::EOIJLNBJPPL*>* DOHNAACBJKM(::System::Collections::Generic::List_1<::EOIJLNBJPPL*>* NPENDMINHFF, ::OMAEGAOCBAK* FCHGCOHPANN, ::Share::EAvatarSkillType EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::EOIJLNBJPPL*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::EOIJLNBJPPL*>*, ::OMAEGAOCBAK*, ::Share::EAvatarSkillType))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_DOHNAACBJKM_OFFSET))(this, NPENDMINHFF, FCHGCOHPANN, EDLHIBBHHIK);
	}

	::System::Boolean ODMDEJKCGPB(::OMAEGAOCBAK* AKDKGJBGJMG, ::System::Int32 FLKCGOPHICL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*, ::System::Int32))((::PBYTE)hIl2Cpp + HCPBCNHPJMI_ODMDEJKCGPB_OFFSET))(this, AKDKGJBGJMG, FLKCGOPHICL);
	}
};

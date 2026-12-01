#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBBKMICDBCP.h"
#include "unitysdk/OJEOKLCEDEP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/POHFHEDEPIP.h"

class JNHKEENAHLC;
class NIKBLNEMPII;
class OMIEFHOHIBD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define HPCIJNFLHPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178E5270)
#define HPCIJNFLHPF_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x178E5610)
#define HPCIJNFLHPF_GJPEFGBNHII_OFFSET UNITYSDK_OFFSET(0x178C0270)
#define HPCIJNFLHPF_IBCBMJDIDMD_OFFSET UNITYSDK_OFFSET(0x178C0130)
#define HPCIJNFLHPF_IDJDANABDGK_OFFSET UNITYSDK_OFFSET(0x178E65A0)
#define HPCIJNFLHPF_LIMNKBCDJEK_OFFSET UNITYSDK_OFFSET(0x178E6020)
#define HPCIJNFLHPF_OBDBNAJAABM_OFFSET UNITYSDK_OFFSET(0x178E68A0)
#define HPCIJNFLHPF_PKCELOKKDDE_OFFSET UNITYSDK_OFFSET(0x178E5FC0)
#define HPCIJNFLHPF__CCTOR_OFFSET UNITYSDK_OFFSET(0x178E5600)
#define HPCIJNFLHPF__CTOR_OFFSET UNITYSDK_OFFSET(0x178E50A0)

inline static constexpr unsigned int HPCIJNFLHPF_TypeDefinitionIndex = 71261;

class HPCIJNFLHPF : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_HKJPMOIGKME()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HPCIJNFLHPF_TypeDefinitionIndex)->GetStaticField(0x15B00);
	}
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x10
	::OMIEFHOHIBD* FHPIMJAHPPL; // 0x18
	::PGMHFOFPNIN_1<::LBBKMICDBCP>* COJBNJFFCKD; // 0x20
	::PGMHFOFPNIN_1<::OJEOKLCEDEP>* DPHADPAHLCH; // 0x28
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* EJIGOOCHHFP; // 0x30
	::PGMHFOFPNIN_1<::System::Boolean>* CCMAOFAHLKN; // 0x38
	::PGMHFOFPNIN_1<::System::Boolean>* IDIKJMHMGJK; // 0x40
	::System::Int32 IPJDCPIGMJG; // 0x48
	::System::Int32 DOBKFEBKDAA; // 0x4C
	::System::Int32 DINPGLAAHJA; // 0x50
	::System::Int32 IJAGKOOAOHE; // 0x54
	::System::Int32 JHGDDFHBONF; // 0x58

	::System::Void _ctor(::LBBKMICDBCP OJFHMAPCFMC, ::System::Boolean AIIDKEMMJFH, ::System::Boolean DODHDJJFFMP, ::OJEOKLCEDEP DNEKFJFOGBB)
	{
		return ((::System::Void(*)(::PVOID, ::LBBKMICDBCP, ::System::Boolean, ::System::Boolean, ::OJEOKLCEDEP))((::PBYTE)hIl2Cpp + HPCIJNFLHPF__CTOR_OFFSET))(this, OJFHMAPCFMC, AIIDKEMMJFH, DODHDJJFFMP, DNEKFJFOGBB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPCIJNFLHPF__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_DMPPFLBDGIJ_OFFSET))(this);
	}

	::GDFACCLFDIE GJPEFGBNHII()
	{
		return ((::GDFACCLFDIE(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_GJPEFGBNHII_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* PKCELOKKDDE()
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_PKCELOKKDDE_OFFSET))(this);
	}

	::System::Boolean LIMNKBCDJEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_LIMNKBCDJEK_OFFSET))(this);
	}

	::System::Int32 IBCBMJDIDMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_IBCBMJDIDMD_OFFSET))(this);
	}

	::System::Boolean IDJDANABDGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_IDJDANABDGK_OFFSET))(this);
	}

	::System::String* OBDBNAJAABM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCIJNFLHPF_OBDBNAJAABM_OFFSET))(this);
	}
};

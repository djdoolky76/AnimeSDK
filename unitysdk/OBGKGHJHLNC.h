#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GOPJBGINHNO;
class HJHDHIOGGAI;
class KBEIFFIJAFP;
class NKDPCEHDGFA;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBGKGHJHLNC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x195635F0)
#define OBGKGHJHLNC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x195611A0)
#define OBGKGHJHLNC_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x19563990)
#define OBGKGHJHLNC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19563C70)
#define OBGKGHJHLNC_IOBCNICIKGG_OFFSET UNITYSDK_OFFSET(0x195620A0)
#define OBGKGHJHLNC_JBIDLOHIFHP_OFFSET UNITYSDK_OFFSET(0x19561960)
#define OBGKGHJHLNC_JFDGKGEKBBI_OFFSET UNITYSDK_OFFSET(0x19562890)
#define OBGKGHJHLNC_JNFJOAGBDNP_OFFSET UNITYSDK_OFFSET(0x19563550)
#define OBGKGHJHLNC_LEBGNFLEBPM_OFFSET UNITYSDK_OFFSET(0x19563AF0)
#define OBGKGHJHLNC_LMEMHHLEODC_OFFSET UNITYSDK_OFFSET(0x19561E50)
#define OBGKGHJHLNC_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x195634C0)
#define OBGKGHJHLNC_NBKJGPCIIOG_OFFSET UNITYSDK_OFFSET(0x195617E0)
#define OBGKGHJHLNC_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x19563D00)
#define OBGKGHJHLNC_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x195638C0)
#define OBGKGHJHLNC_OOAGPKJEBHH_OFFSET UNITYSDK_OFFSET(0x19562B30)
#define OBGKGHJHLNC_UPDATE_OFFSET UNITYSDK_OFFSET(0x19561590)
#define OBGKGHJHLNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19561750)
#define OBGKGHJHLNC__CTOR_OFFSET UNITYSDK_OFFSET(0x19561700)

inline static constexpr unsigned int OBGKGHJHLNC_TypeDefinitionIndex = 56814;

class OBGKGHJHLNC : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_CGFNEOALFIC()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OBGKGHJHLNC_TypeDefinitionIndex)->GetStaticField(0x47BD0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBGKGHJHLNC__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_UPDATE_OFFSET))(this);
	}

	static ::System::Void NBKJGPCIIOG(::KBEIFFIJAFP* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::KBEIFFIJAFP*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_NBKJGPCIIOG_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::String* JBIDLOHIFHP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::String*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_JBIDLOHIFHP_OFFSET))(GKLLGGAELNG);
	}

	::System::Void LMEMHHLEODC(::System::String* GJAIDBBKNBF, ::System::Int32 FMEOHDNCACL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_LMEMHHLEODC_OFFSET))(this, GJAIDBBKNBF, FMEOHDNCACL, GKLLGGAELNG);
	}

	::System::Void IOBCNICIKGG(::NKDPCEHDGFA* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::NKDPCEHDGFA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_IOBCNICIKGG_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::String* JFDGKGEKBBI(::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::String*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_JFDGKGEKBBI_OFFSET))(IMHMMFEPGAI);
	}

	static ::System::Void JNFJOAGBDNP(::System::Boolean BFALLAOMJNC)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_JNFJOAGBDNP_OFFSET))(BFALLAOMJNC);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void OOAGPKJEBHH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::GOPJBGINHNO* FHEIHPFNLNE, ::System::String* PDEBPCLFJJN, ::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::Boolean KMFDGNGKMFF, ::System::Boolean BGJPOLMFDAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::GOPJBGINHNO*, ::System::String*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_OOAGPKJEBHH_OFFSET))(this, GKLLGGAELNG, FHEIHPFNLNE, PDEBPCLFJJN, IMHMMFEPGAI, KMFDGNGKMFF, BGJPOLMFDAA);
	}

	::System::Boolean LEBGNFLEBPM(::System::String* GJAIDBBKNBF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_LEBGNFLEBPM_OFFSET))(this, GJAIDBBKNBF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OBGKGHJHLNC_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}
};

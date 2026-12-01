#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

class BOJBJAJHKBP;
class KAFKOPDHPGI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCOEBOBDOHN_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x1CF17920)
#define PCOEBOBDOHN_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x1CF17330)
#define PCOEBOBDOHN_GNJLGOJHALB_OFFSET UNITYSDK_OFFSET(0x1CF16F40)
#define PCOEBOBDOHN_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x1CF174A0)
#define PCOEBOBDOHN_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x1CF17260)
#define PCOEBOBDOHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF16F10)

inline static constexpr unsigned int PCOEBOBDOHN_TypeDefinitionIndex = 78733;

class PCOEBOBDOHN : public ::EEPHOFKFGMN
{
public:
	// static const ::System::String* JNKDPHBPOEB; // 0x0
	::BOJBJAJHKBP* BCLCLHBDDLG; // 0x50

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + PCOEBOBDOHN__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + PCOEBOBDOHN_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCOEBOBDOHN_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void OEDKJGMCKHA(::KAFKOPDHPGI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::KAFKOPDHPGI*))((::PBYTE)hIl2Cpp + PCOEBOBDOHN_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void GNJLGOJHALB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCOEBOBDOHN_GNJLGOJHALB_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::KAFKOPDHPGI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::KAFKOPDHPGI*))((::PBYTE)hIl2Cpp + PCOEBOBDOHN_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}
};

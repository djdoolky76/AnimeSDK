#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/DJDFMFNNMAA.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class JNIJPPLCBEK;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKDNHPNBIEJ_ALBKOCPGNBE_1_OFFSET UNITYSDK_OFFSET(0x10BB1630)
#define KKDNHPNBIEJ_ALBKOCPGNBE_OFFSET UNITYSDK_OFFSET(0x10BB11F0)
#define KKDNHPNBIEJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x10BB1B10)
#define KKDNHPNBIEJ_IJPCAMFLLIM_OFFSET UNITYSDK_OFFSET(0x10BB15F0)
#define KKDNHPNBIEJ_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x10BB0FD0)
#define KKDNHPNBIEJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x10BB1530)
#define KKDNHPNBIEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB0EC0)

inline static constexpr unsigned int KKDNHPNBIEJ_TypeDefinitionIndex = 64886;

class KKDNHPNBIEJ : public ::CIDCKKPPFPA
{
public:
	::JNIJPPLCBEK* GNMLKIIGJOE; // 0x48
	::MoleMole::EntityHandle ODFKHDGIDPC; // 0x50

	::System::Void _ctor(::MoleMole::EntityHandle& EOFBCLFPBJJ, ::System::Collections::Generic::List_1<::System::String*>*& NKJIBBODDJP, ::System::Int32& BHCLJOJLOGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle&, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ__CTOR_OFFSET))(this, EOFBCLFPBJJ, NKJIBBODDJP, BHCLJOJLOGO);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ_TOSTRING_OFFSET))(this);
	}

	::System::Void IJPCAMFLLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ_IJPCAMFLLIM_OFFSET))(this);
	}

	::System::Boolean ALBKOCPGNBE(::DJDFMFNNMAA& OOMKKMNMIAE, ::JNIJPPLCBEK*& JEHMEFEPKDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::DJDFMFNNMAA&, ::JNIJPPLCBEK*&))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ_ALBKOCPGNBE_OFFSET))(this, OOMKKMNMIAE, JEHMEFEPKDL);
	}

	::System::Boolean ALBKOCPGNBE_1(::UnityEngine::RaycastHit& IPONNFJIBCF, ::JNIJPPLCBEK*& JEHMEFEPKDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit&, ::JNIJPPLCBEK*&))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ_ALBKOCPGNBE_1_OFFSET))(this, IPONNFJIBCF, JEHMEFEPKDL);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDNHPNBIEJ_BAFJFFOCDAC_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OICLMMCMKMF_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x143DFD60)
#define OICLMMCMKMF__CTOR_OFFSET UNITYSDK_OFFSET(0x143DFC70)

inline static constexpr unsigned int OICLMMCMKMF_TypeDefinitionIndex = 91039;

class OICLMMCMKMF : public ::CIDCKKPPFPA
{
public:
	::System::Collections::Generic::List_1<::System::String*>* AMIIDNKEGHE; // 0x48

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::String*>*& JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + OICLMMCMKMF__CTOR_OFFSET))(this, JIABBLMPECO);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + OICLMMCMKMF_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}
};

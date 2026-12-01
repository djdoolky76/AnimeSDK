#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEDKBBELBEL;
class GNNKBJMIMOD;
class JNHNGDCJPIM;
class KDKBHMPJGIM;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define BFNAJKJCFFJ_LDIBBBEIPFE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14C812D0)
#define BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C81460)
#define BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C814C0)
#define BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14C81470)
#define BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14C812C0)
#define BFNAJKJCFFJ_LDIBBBEIPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C812B0)

inline static constexpr unsigned int BFNAJKJCFFJ_LDIBBBEIPFE_TypeDefinitionIndex = 75232;

class BFNAJKJCFFJ_LDIBBBEIPFE : public ::System::Object
{
public:
	::OGINGNBBIHJ* LFHJOJHLNCF; // 0x10
	::JNHNGDCJPIM* OEHALMDHPFJ; // 0x18
	::System::String* HNOIGAMBIMC; // 0x20
	::GNNKBJMIMOD* BHHKPLOOCAD; // 0x28
	::System::String* KOFDPFNBMEE; // 0x30
	::EEDKBBELBEL* FEDKEGKPIPC; // 0x38
	::MoleMole::Battle::Entity* MKBNOGBFFMD; // 0x40
	::KDKBHMPJGIM* KNJMLMIKMEO; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Single JDGPOCBBICN; // 0x54

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_LDIBBBEIPFE__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_LDIBBBEIPFE_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_LDIBBBEIPFE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

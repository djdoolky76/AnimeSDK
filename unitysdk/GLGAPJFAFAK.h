#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class JNHKEENAHLC;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define GLGAPJFAFAK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18BE2220)
#define GLGAPJFAFAK_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x18BE24F0)
#define GLGAPJFAFAK__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE24E0)

inline static constexpr unsigned int GLGAPJFAFAK_TypeDefinitionIndex = 56571;

class GLGAPJFAFAK : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x10
	::PGMHFOFPNIN_1<::System::Boolean>* OFGDKAFFABJ; // 0x18
	::PGMHFOFPNIN_1<::System::Int32>* MEDMHBIFBIL; // 0x20
	::KNKGFOKEBLI_1<::JNHKEENAHLC*>* EJIGOOCHHFP; // 0x28
	::System::Int32 PBFLJLKINKE; // 0x30
	::System::Int32 BLHIAACJGNK; // 0x34
	::System::Int32 AAPJHFDLMKG; // 0x38
	::System::Int32 BEFPPHBNEJC; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGAPJFAFAK__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGAPJFAFAK_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGAPJFAFAK_DMPPFLBDGIJ_OFFSET))(this);
	}
};

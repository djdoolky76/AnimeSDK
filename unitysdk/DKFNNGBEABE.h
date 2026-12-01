#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACNNDJANFEH.h"
#include "unitysdk/FBPFJNBDPEG_MCEFMNAKNON.h"
#include "unitysdk/IIMCBNKLBBM.h"
#include "unitysdk/JLLJGKMNOMD.h"
#include "unitysdk/System/Object.h"

class FBPFJNBDPEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKFNNGBEABE_EEHEEEHBBHA_OFFSET UNITYSDK_OFFSET(0x1430C080)
#define DKFNNGBEABE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1430BFE0)
#define DKFNNGBEABE__CTOR_OFFSET UNITYSDK_OFFSET(0x1430BED0)

inline static constexpr unsigned int DKFNNGBEABE_TypeDefinitionIndex = 77361;

class DKFNNGBEABE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::DKFNNGBEABE*>** StaticGet_KKKBOCMFOJD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::DKFNNGBEABE*>**)Il2CppClass::FromTypeDefinitionIndex(DKFNNGBEABE_TypeDefinitionIndex)->GetStaticField(0x51A70);
	}
	::IIMCBNKLBBM CCEECIOJPNO; // 0x10
	::JLLJGKMNOMD HMEIBLBMPAF; // 0x1C
	::ACNNDJANFEH NODPPIKCCGK; // 0x28
	::FBPFJNBDPEG_MCEFMNAKNON OLLJFLPLDNP; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFNNGBEABE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKFNNGBEABE__CCTOR_OFFSET))();
	}

	::FBPFJNBDPEG* EEHEEEHBBHA()
	{
		return ((::FBPFJNBDPEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFNNGBEABE_EEHEEEHBBHA_OFFSET))(this);
	}
};

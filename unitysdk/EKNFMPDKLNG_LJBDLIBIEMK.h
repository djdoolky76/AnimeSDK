#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;

#define EKNFMPDKLNG_LJBDLIBIEMK_COMPARE_OFFSET UNITYSDK_OFFSET(0x161250D0)
#define EKNFMPDKLNG_LJBDLIBIEMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x161251C0)
#define EKNFMPDKLNG_LJBDLIBIEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x161251B0)

inline static constexpr unsigned int EKNFMPDKLNG_LJBDLIBIEMK_TypeDefinitionIndex = 89391;

class EKNFMPDKLNG_LJBDLIBIEMK : public ::System::Object
{
public:
	static ::EKNFMPDKLNG_LJBDLIBIEMK** StaticGet_CCEECIOJPNO()
	{
		return (::EKNFMPDKLNG_LJBDLIBIEMK**)Il2CppClass::FromTypeDefinitionIndex(EKNFMPDKLNG_LJBDLIBIEMK_TypeDefinitionIndex)->GetStaticField(0x4A990);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNFMPDKLNG_LJBDLIBIEMK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKNFMPDKLNG_LJBDLIBIEMK__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::JIFLHGAPBFA* CLNKAKKJGIA, ::JIFLHGAPBFA* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::JIFLHGAPBFA*, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + EKNFMPDKLNG_LJBDLIBIEMK_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};

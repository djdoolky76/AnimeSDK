#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKNFMPDKLNG_LJBDLIBIEMK;
class JIFLHGAPBFA;

#define EKNFMPDKLNG_FEGFPCONKMO_COMPARE_OFFSET UNITYSDK_OFFSET(0x17304EF0)
#define EKNFMPDKLNG_FEGFPCONKMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17304FA0)
#define EKNFMPDKLNG_FEGFPCONKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17304F60)

inline static constexpr unsigned int EKNFMPDKLNG_FEGFPCONKMO_TypeDefinitionIndex = 89390;

class EKNFMPDKLNG_FEGFPCONKMO : public ::System::Object
{
public:
	static ::EKNFMPDKLNG_FEGFPCONKMO** StaticGet_CCEECIOJPNO()
	{
		return (::EKNFMPDKLNG_FEGFPCONKMO**)Il2CppClass::FromTypeDefinitionIndex(EKNFMPDKLNG_FEGFPCONKMO_TypeDefinitionIndex)->GetStaticField(0x40D30);
	}
	::EKNFMPDKLNG_LJBDLIBIEMK* PJFPEAECIKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNFMPDKLNG_FEGFPCONKMO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKNFMPDKLNG_FEGFPCONKMO__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::JIFLHGAPBFA* CLNKAKKJGIA, ::JIFLHGAPBFA* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::JIFLHGAPBFA*, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + EKNFMPDKLNG_FEGFPCONKMO_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIFLHGAPBFA;
namespace System { template <typename T> class Predicate_1; }

#define FLGPGNGIHKG___C_NBAAKOMIJAG_OFFSET UNITYSDK_OFFSET(0x1987DE40)
#define FLGPGNGIHKG___C_NLIJKMKOGLI_OFFSET UNITYSDK_OFFSET(0x1987DEB0)
#define FLGPGNGIHKG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1987DDF0)
#define FLGPGNGIHKG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1987DE30)

inline static constexpr unsigned int FLGPGNGIHKG___c_TypeDefinitionIndex = 86924;

class FLGPGNGIHKG___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::JIFLHGAPBFA*>** StaticGet___9__8_0()
	{
		return (::System::Predicate_1<::JIFLHGAPBFA*>**)Il2CppClass::FromTypeDefinitionIndex(FLGPGNGIHKG___c_TypeDefinitionIndex)->GetStaticField(0x40F80);
	}
	static ::System::Predicate_1<::JIFLHGAPBFA*>** StaticGet___9__6_0()
	{
		return (::System::Predicate_1<::JIFLHGAPBFA*>**)Il2CppClass::FromTypeDefinitionIndex(FLGPGNGIHKG___c_TypeDefinitionIndex)->GetStaticField(0x40F88);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FLGPGNGIHKG___c_TypeDefinitionIndex)->GetStaticField(0x40F90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLGPGNGIHKG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGPGNGIHKG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NBAAKOMIJAG(::JIFLHGAPBFA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + FLGPGNGIHKG___C_NBAAKOMIJAG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean NLIJKMKOGLI(::JIFLHGAPBFA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + FLGPGNGIHKG___C_NLIJKMKOGLI_OFFSET))(this, PHHDCIKMJBO);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHBODHBKHPC;
namespace System { class String; }

#define AELCLAFKNNI_BMCGKCMOKDN_OFFSET UNITYSDK_OFFSET(0x210A8C30)
#define AELCLAFKNNI__CCTOR_OFFSET UNITYSDK_OFFSET(0x210A8C00)

inline static constexpr unsigned int AELCLAFKNNI_TypeDefinitionIndex = 29731;

class AELCLAFKNNI : public ::System::Object
{
public:
	static ::System::Object** StaticGet_HAAJAOKAPJE()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AELCLAFKNNI_TypeDefinitionIndex)->GetStaticField(0x27040);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AELCLAFKNNI__CCTOR_OFFSET))();
	}

	static ::GHBODHBKHPC* BMCGKCMOKDN(::System::String* MGAFJCBBHIO)
	{
		return ((::GHBODHBKHPC*(*)(::System::String*))((::PBYTE)hIl2Cpp + AELCLAFKNNI_BMCGKCMOKDN_OFFSET))(MGAFJCBBHIO);
	}
};

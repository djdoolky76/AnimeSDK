#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

#define ECMBFJAADON__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B76430)

inline static constexpr unsigned int ECMBFJAADON_TypeDefinitionIndex = 67523;

class ECMBFJAADON : public ::System::Object
{
public:
	static ::Foundation::AssetPath* StaticGet_BJECNEPIEBF()
	{
		return (::Foundation::AssetPath*)Il2CppClass::FromTypeDefinitionIndex(ECMBFJAADON_TypeDefinitionIndex)->GetStaticField(0x3D910);
	}
	static ::Foundation::AssetPath* StaticGet_EEJJLPODHLJ()
	{
		return (::Foundation::AssetPath*)Il2CppClass::FromTypeDefinitionIndex(ECMBFJAADON_TypeDefinitionIndex)->GetStaticField(0x3D920);
	}
	static ::Foundation::AssetPath* StaticGet_CPINLFLDGKO()
	{
		return (::Foundation::AssetPath*)Il2CppClass::FromTypeDefinitionIndex(ECMBFJAADON_TypeDefinitionIndex)->GetStaticField(0x3D930);
	}
	// static const ::System::String* GDLGFBPLCKP; // 0x0
	// static const ::System::String* PKHPKJIDCLO; // 0x0
	// static const ::System::String* EJEOGBPDMIF; // 0x0
	// static const ::System::Int32 LDFBHMCGPNP = 0x0; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECMBFJAADON__CCTOR_OFFSET))();
	}
};

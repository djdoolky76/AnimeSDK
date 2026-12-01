#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define GHKNKCFJDDM___C_FIMODJIOJLN_OFFSET UNITYSDK_OFFSET(0x145E8480)
#define GHKNKCFJDDM___C_GAHLFGGFPPC_OFFSET UNITYSDK_OFFSET(0x145E8470)
#define GHKNKCFJDDM___C_GDEAHJMFPAC_OFFSET UNITYSDK_OFFSET(0x145E8430)
#define GHKNKCFJDDM___C_GOEBGGGJCHF_OFFSET UNITYSDK_OFFSET(0x145E83E0)
#define GHKNKCFJDDM___C_HNOOJENPNHI_OFFSET UNITYSDK_OFFSET(0x145E8420)
#define GHKNKCFJDDM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x145E8390)
#define GHKNKCFJDDM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x145E83D0)

inline static constexpr unsigned int GHKNKCFJDDM___c_TypeDefinitionIndex = 74232;

class GHKNKCFJDDM___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__5_33()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GHKNKCFJDDM___c_TypeDefinitionIndex)->GetStaticField(0x4F310);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__5_20()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GHKNKCFJDDM___c_TypeDefinitionIndex)->GetStaticField(0x4F318);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__5_11()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GHKNKCFJDDM___c_TypeDefinitionIndex)->GetStaticField(0x4F320);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GHKNKCFJDDM___c_TypeDefinitionIndex)->GetStaticField(0x4F328);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__5_9()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GHKNKCFJDDM___c_TypeDefinitionIndex)->GetStaticField(0x4F330);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__5_21()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GHKNKCFJDDM___c_TypeDefinitionIndex)->GetStaticField(0x4F338);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C__CTOR_OFFSET))(this);
	}

	::System::String* GOEBGGGJCHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C_GOEBGGGJCHF_OFFSET))(this);
	}

	::System::Boolean HNOOJENPNHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C_HNOOJENPNHI_OFFSET))(this);
	}

	::System::String* GDEAHJMFPAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C_GDEAHJMFPAC_OFFSET))(this);
	}

	::System::Boolean GAHLFGGFPPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C_GAHLFGGFPPC_OFFSET))(this);
	}

	::System::Boolean FIMODJIOJLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKNKCFJDDM___C_FIMODJIOJLN_OFFSET))(this);
	}
};

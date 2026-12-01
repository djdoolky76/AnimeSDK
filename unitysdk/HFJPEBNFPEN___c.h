#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define HFJPEBNFPEN___C_KHHCONJGAJM_OFFSET UNITYSDK_OFFSET(0x11750E50)
#define HFJPEBNFPEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11750E00)
#define HFJPEBNFPEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11750E40)

inline static constexpr unsigned int HFJPEBNFPEN___c_TypeDefinitionIndex = 67801;

class HFJPEBNFPEN___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__11_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HFJPEBNFPEN___c_TypeDefinitionIndex)->GetStaticField(0x3AA60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HFJPEBNFPEN___c_TypeDefinitionIndex)->GetStaticField(0x3AA68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFJPEBNFPEN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJPEBNFPEN___C__CTOR_OFFSET))(this);
	}

	::System::String* KHHCONJGAJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJPEBNFPEN___C_KHHCONJGAJM_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define PCIBNLFIKLC___C_AJAHILLEGLD_OFFSET UNITYSDK_OFFSET(0x195945E0)
#define PCIBNLFIKLC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19594590)
#define PCIBNLFIKLC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x195945D0)

inline static constexpr unsigned int PCIBNLFIKLC___c_TypeDefinitionIndex = 51070;

class PCIBNLFIKLC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCIBNLFIKLC___c_TypeDefinitionIndex)->GetStaticField(0x50070);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__15_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PCIBNLFIKLC___c_TypeDefinitionIndex)->GetStaticField(0x50078);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCIBNLFIKLC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIBNLFIKLC___C__CTOR_OFFSET))(this);
	}

	::System::String* AJAHILLEGLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIBNLFIKLC___C_AJAHILLEGLD_OFFSET))(this);
	}
};

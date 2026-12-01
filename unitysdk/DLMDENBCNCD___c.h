#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define DLMDENBCNCD___C_FNGGGEPLOBP_OFFSET UNITYSDK_OFFSET(0x17C1BF50)
#define DLMDENBCNCD___C_JLLAJJIMEPI_OFFSET UNITYSDK_OFFSET(0x17C1BF40)
#define DLMDENBCNCD___C_OICLHIPBDJN_OFFSET UNITYSDK_OFFSET(0x17C1BF60)
#define DLMDENBCNCD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C1BEF0)
#define DLMDENBCNCD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1BF30)

inline static constexpr unsigned int DLMDENBCNCD___c_TypeDefinitionIndex = 39871;

class DLMDENBCNCD___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__22_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DLMDENBCNCD___c_TypeDefinitionIndex)->GetStaticField(0x4EFF0);
	}
	static ::System::Action** StaticGet___9__22_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DLMDENBCNCD___c_TypeDefinitionIndex)->GetStaticField(0x4EFF8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__15_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DLMDENBCNCD___c_TypeDefinitionIndex)->GetStaticField(0x4F000);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DLMDENBCNCD___c_TypeDefinitionIndex)->GetStaticField(0x4F008);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLMDENBCNCD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMDENBCNCD___C__CTOR_OFFSET))(this);
	}

	::System::Void JLLAJJIMEPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMDENBCNCD___C_JLLAJJIMEPI_OFFSET))(this);
	}

	::System::Void FNGGGEPLOBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMDENBCNCD___C_FNGGGEPLOBP_OFFSET))(this);
	}

	::System::Boolean OICLHIPBDJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMDENBCNCD___C_OICLHIPBDJN_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define EMEACBFFBOL___C_EHACBMHPICH_OFFSET UNITYSDK_OFFSET(0x17196D40)
#define EMEACBFFBOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17196CF0)
#define EMEACBFFBOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17196D30)

inline static constexpr unsigned int EMEACBFFBOL___c_TypeDefinitionIndex = 50963;

class EMEACBFFBOL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMEACBFFBOL___c_TypeDefinitionIndex)->GetStaticField(0x33400);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet___9__30_30()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EMEACBFFBOL___c_TypeDefinitionIndex)->GetStaticField(0x33408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMEACBFFBOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEACBFFBOL___C__CTOR_OFFSET))(this);
	}

	::System::Void EHACBMHPICH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMEACBFFBOL___C_EHACBMHPICH_OFFSET))(this, HNKPIJBBEMN);
	}
};

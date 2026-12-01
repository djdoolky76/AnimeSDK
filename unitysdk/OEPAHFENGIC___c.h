#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLFNNJLEJFP;
namespace System { template <typename T> class Action_1; }

#define OEPAHFENGIC___C_PLNGHHMNNIA_OFFSET UNITYSDK_OFFSET(0x150340C0)
#define OEPAHFENGIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15034070)
#define OEPAHFENGIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x150340B0)

inline static constexpr unsigned int OEPAHFENGIC___c_TypeDefinitionIndex = 63819;

class OEPAHFENGIC___c : public ::System::Object
{
public:
	static ::System::Action_1<::JLFNNJLEJFP*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::JLFNNJLEJFP*>**)Il2CppClass::FromTypeDefinitionIndex(OEPAHFENGIC___c_TypeDefinitionIndex)->GetStaticField(0x45660);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OEPAHFENGIC___c_TypeDefinitionIndex)->GetStaticField(0x45668);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEPAHFENGIC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPAHFENGIC___C__CTOR_OFFSET))(this);
	}

	::System::Void PLNGHHMNNIA(::JLFNNJLEJFP* JPGEJDHHPBC)
	{
		return ((::System::Void(*)(::PVOID, ::JLFNNJLEJFP*))((::PBYTE)hIl2Cpp + OEPAHFENGIC___C_PLNGHHMNNIA_OFFSET))(this, JPGEJDHHPBC);
	}
};

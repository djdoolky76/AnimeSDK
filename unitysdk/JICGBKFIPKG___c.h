#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADPFGJFBHAG;
namespace System { template <typename T1, typename T2> class Action_2; }

#define JICGBKFIPKG___C_INIPJNNGOCB_OFFSET UNITYSDK_OFFSET(0x14718D20)
#define JICGBKFIPKG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14718CD0)
#define JICGBKFIPKG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14718D10)

inline static constexpr unsigned int JICGBKFIPKG___c_TypeDefinitionIndex = 96212;

class JICGBKFIPKG___c : public ::System::Object
{
public:
	static ::System::Action_2<::System::Boolean, ::ADPFGJFBHAG*>** StaticGet___9__25_0()
	{
		return (::System::Action_2<::System::Boolean, ::ADPFGJFBHAG*>**)Il2CppClass::FromTypeDefinitionIndex(JICGBKFIPKG___c_TypeDefinitionIndex)->GetStaticField(0x48E90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JICGBKFIPKG___c_TypeDefinitionIndex)->GetStaticField(0x48E98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JICGBKFIPKG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JICGBKFIPKG___C__CTOR_OFFSET))(this);
	}

	::System::Void INIPJNNGOCB(::System::Boolean MDIDIAOPKEI, ::ADPFGJFBHAG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::ADPFGJFBHAG*))((::PBYTE)hIl2Cpp + JICGBKFIPKG___C_INIPJNNGOCB_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};

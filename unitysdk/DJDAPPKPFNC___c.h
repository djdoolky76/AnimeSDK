#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
class PCIAGCBJNDJ;
namespace System { template <typename T1, typename T2> class Action_2; }

#define DJDAPPKPFNC___C_NNMIMIJFNFJ_OFFSET UNITYSDK_OFFSET(0x193124E0)
#define DJDAPPKPFNC___C_PHLMFIOGLFH_OFFSET UNITYSDK_OFFSET(0x19311D00)
#define DJDAPPKPFNC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19311CB0)
#define DJDAPPKPFNC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19311CF0)

inline static constexpr unsigned int DJDAPPKPFNC___c_TypeDefinitionIndex = 81704;

class DJDAPPKPFNC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DJDAPPKPFNC___c_TypeDefinitionIndex)->GetStaticField(0x50550);
	}
	static ::System::Action_2<::PCIAGCBJNDJ*, ::DKDEPLEBEDP*>** StaticGet___9__6_0()
	{
		return (::System::Action_2<::PCIAGCBJNDJ*, ::DKDEPLEBEDP*>**)Il2CppClass::FromTypeDefinitionIndex(DJDAPPKPFNC___c_TypeDefinitionIndex)->GetStaticField(0x50558);
	}
	static ::System::Action_2<::PCIAGCBJNDJ*, ::DKDEPLEBEDP*>** StaticGet___9__5_0()
	{
		return (::System::Action_2<::PCIAGCBJNDJ*, ::DKDEPLEBEDP*>**)Il2CppClass::FromTypeDefinitionIndex(DJDAPPKPFNC___c_TypeDefinitionIndex)->GetStaticField(0x50560);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJDAPPKPFNC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDAPPKPFNC___C__CTOR_OFFSET))(this);
	}

	::System::Void PHLMFIOGLFH(::PCIAGCBJNDJ* GIJONKOKFPD, ::DKDEPLEBEDP* PEGEPJDEOFE)
	{
		return ((::System::Void(*)(::PVOID, ::PCIAGCBJNDJ*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + DJDAPPKPFNC___C_PHLMFIOGLFH_OFFSET))(this, GIJONKOKFPD, PEGEPJDEOFE);
	}

	::System::Void NNMIMIJFNFJ(::PCIAGCBJNDJ* GIJONKOKFPD, ::DKDEPLEBEDP* PEGEPJDEOFE)
	{
		return ((::System::Void(*)(::PVOID, ::PCIAGCBJNDJ*, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + DJDAPPKPFNC___C_NNMIMIJFNFJ_OFFSET))(this, GIJONKOKFPD, PEGEPJDEOFE);
	}
};

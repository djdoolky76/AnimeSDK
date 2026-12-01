#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADPCOLIIIGI;
namespace System { template <typename T> class Comparison_1; }

#define NPFDDAHMCIA___C_GJKEOEMDFPI_OFFSET UNITYSDK_OFFSET(0x120C5870)
#define NPFDDAHMCIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x120C5820)
#define NPFDDAHMCIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x120C5860)

inline static constexpr unsigned int NPFDDAHMCIA___c_TypeDefinitionIndex = 63848;

class NPFDDAHMCIA___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::ADPCOLIIIGI*>** StaticGet___9__10_0()
	{
		return (::System::Comparison_1<::ADPCOLIIIGI*>**)Il2CppClass::FromTypeDefinitionIndex(NPFDDAHMCIA___c_TypeDefinitionIndex)->GetStaticField(0x4A140);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPFDDAHMCIA___c_TypeDefinitionIndex)->GetStaticField(0x4A148);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPFDDAHMCIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFDDAHMCIA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 GJKEOEMDFPI(::ADPCOLIIIGI* PCFDCCAFEGO, ::ADPCOLIIIGI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::ADPCOLIIIGI*, ::ADPCOLIIIGI*))((::PBYTE)hIl2Cpp + NPFDDAHMCIA___C_GJKEOEMDFPI_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};

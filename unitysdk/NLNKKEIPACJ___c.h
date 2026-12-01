#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCAEFMADJJM;
class JKKPCJJIEAM;
namespace System { template <typename T> class Comparison_1; }

#define NLNKKEIPACJ___C_OHFKBKIPABD_OFFSET UNITYSDK_OFFSET(0x12A2AB70)
#define NLNKKEIPACJ___C_PFDJHNIPFAM_OFFSET UNITYSDK_OFFSET(0x12A2AB30)
#define NLNKKEIPACJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A2AAE0)
#define NLNKKEIPACJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2AB20)

inline static constexpr unsigned int NLNKKEIPACJ___c_TypeDefinitionIndex = 63626;

class NLNKKEIPACJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::FCAEFMADJJM*>** StaticGet___9__2_0()
	{
		return (::System::Comparison_1<::FCAEFMADJJM*>**)Il2CppClass::FromTypeDefinitionIndex(NLNKKEIPACJ___c_TypeDefinitionIndex)->GetStaticField(0x552F0);
	}
	static ::System::Comparison_1<::JKKPCJJIEAM*>** StaticGet___9__0_0()
	{
		return (::System::Comparison_1<::JKKPCJJIEAM*>**)Il2CppClass::FromTypeDefinitionIndex(NLNKKEIPACJ___c_TypeDefinitionIndex)->GetStaticField(0x552F8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NLNKKEIPACJ___c_TypeDefinitionIndex)->GetStaticField(0x55300);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLNKKEIPACJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNKKEIPACJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PFDJHNIPFAM(::FCAEFMADJJM* PCFDCCAFEGO, ::FCAEFMADJJM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FCAEFMADJJM*, ::FCAEFMADJJM*))((::PBYTE)hIl2Cpp + NLNKKEIPACJ___C_PFDJHNIPFAM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 OHFKBKIPABD(::JKKPCJJIEAM* PCFDCCAFEGO, ::JKKPCJJIEAM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::JKKPCJJIEAM*, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + NLNKKEIPACJ___C_OHFKBKIPABD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};

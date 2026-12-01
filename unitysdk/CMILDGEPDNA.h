#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAABIOIMKNM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMILDGEPDNA_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x17636E30)
#define CMILDGEPDNA_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x17637460)
#define CMILDGEPDNA_KEMBJFOFOIA_OFFSET UNITYSDK_OFFSET(0x17636F60)
#define CMILDGEPDNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x176375B0)
#define CMILDGEPDNA__CTOR_OFFSET UNITYSDK_OFFSET(0x176375A0)

inline static constexpr unsigned int CMILDGEPDNA_TypeDefinitionIndex = 79546;

class CMILDGEPDNA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::AAABIOIMKNM*>** StaticGet_JNFCMPMADGA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::AAABIOIMKNM*>**)Il2CppClass::FromTypeDefinitionIndex(CMILDGEPDNA_TypeDefinitionIndex)->GetStaticField(0x40A50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMILDGEPDNA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMILDGEPDNA__CCTOR_OFFSET))();
	}

	::System::Object* HDPFGJDCONP(::System::Object* FANKJIKKAJJ, ::System::String* IADHECOMOHI)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + CMILDGEPDNA_HDPFGJDCONP_OFFSET))(this, FANKJIKKAJJ, IADHECOMOHI);
	}

	::System::Void JKLKBHNCNBP(::System::Object* FANKJIKKAJJ, ::System::String* IADHECOMOHI, ::System::Object* MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + CMILDGEPDNA_JKLKBHNCNBP_OFFSET))(this, FANKJIKKAJJ, IADHECOMOHI, MBEGGHCLOND);
	}

	::AAABIOIMKNM* KEMBJFOFOIA(::System::Object* FANKJIKKAJJ, ::System::String* IADHECOMOHI)
	{
		return ((::AAABIOIMKNM*(*)(::PVOID, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + CMILDGEPDNA_KEMBJFOFOIA_OFFSET))(this, FANKJIKKAJJ, IADHECOMOHI);
	}
};

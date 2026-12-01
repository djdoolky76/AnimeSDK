#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANHJCDENPPA;
namespace System { template <typename T> class Action_1; }

#define OMENMPEEBPN___C_DGEJAPJADHF_OFFSET UNITYSDK_OFFSET(0x14D522E0)
#define OMENMPEEBPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D52290)
#define OMENMPEEBPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D522D0)

inline static constexpr unsigned int OMENMPEEBPN___c_TypeDefinitionIndex = 45275;

class OMENMPEEBPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OMENMPEEBPN___c_TypeDefinitionIndex)->GetStaticField(0x38790);
	}
	static ::System::Action_1<::ANHJCDENPPA*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::ANHJCDENPPA*>**)Il2CppClass::FromTypeDefinitionIndex(OMENMPEEBPN___c_TypeDefinitionIndex)->GetStaticField(0x38798);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMENMPEEBPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMENMPEEBPN___C__CTOR_OFFSET))(this);
	}

	::System::Void DGEJAPJADHF(::ANHJCDENPPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ANHJCDENPPA*))((::PBYTE)hIl2Cpp + OMENMPEEBPN___C_DGEJAPJADHF_OFFSET))(this, KGJJFADDCOI);
	}
};

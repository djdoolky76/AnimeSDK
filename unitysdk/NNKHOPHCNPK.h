#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBKKOGDFLKB;
namespace Foundation { class IEntity; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NNKHOPHCNPK_INJHDNLFFKB_OFFSET UNITYSDK_OFFSET(0x13594480)
#define NNKHOPHCNPK_JBLPIAGGEAA_OFFSET UNITYSDK_OFFSET(0x135942E0)
#define NNKHOPHCNPK_OBNLNOBKJEI_OFFSET UNITYSDK_OFFSET(0x135943B0)
#define NNKHOPHCNPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x135945D0)
#define NNKHOPHCNPK__CTOR_OFFSET UNITYSDK_OFFSET(0x135945C0)

inline static constexpr unsigned int NNKHOPHCNPK_TypeDefinitionIndex = 57608;

class NNKHOPHCNPK : public ::System::Object
{
public:
	static ::NNKHOPHCNPK** StaticGet_IPOGONNLEIC()
	{
		return (::NNKHOPHCNPK**)Il2CppClass::FromTypeDefinitionIndex(NNKHOPHCNPK_TypeDefinitionIndex)->GetStaticField(0x4C240);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKHOPHCNPK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNKHOPHCNPK__CCTOR_OFFSET))();
	}

	::System::Void JBLPIAGGEAA(::Foundation::IEntity* GKLLGGAELNG, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*, ::System::Action*))((::PBYTE)hIl2Cpp + NNKHOPHCNPK_JBLPIAGGEAA_OFFSET))(this, GKLLGGAELNG, FBOBPCBMJCP);
	}

	::System::Void OBNLNOBKJEI(::Foundation::IEntity* GKLLGGAELNG, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*, ::System::Action*))((::PBYTE)hIl2Cpp + NNKHOPHCNPK_OBNLNOBKJEI_OFFSET))(this, GKLLGGAELNG, FBOBPCBMJCP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NBKKOGDFLKB*>* INJHDNLFFKB(::Foundation::IEntity* GKLLGGAELNG)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NBKKOGDFLKB*>*(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + NNKHOPHCNPK_INJHDNLFFKB_OFFSET))(this, GKLLGGAELNG);
	}
};

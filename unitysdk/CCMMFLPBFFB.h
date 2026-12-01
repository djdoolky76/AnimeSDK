#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBKKOGDFLKB;
namespace Foundation { class IEntity; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CCMMFLPBFFB_INJHDNLFFKB_OFFSET UNITYSDK_OFFSET(0x1E0621A0)
#define CCMMFLPBFFB_JBLPIAGGEAA_OFFSET UNITYSDK_OFFSET(0x1E061C80)
#define CCMMFLPBFFB_OBNLNOBKJEI_OFFSET UNITYSDK_OFFSET(0x1E061FE0)
#define CCMMFLPBFFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E062480)
#define CCMMFLPBFFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E062470)

inline static constexpr unsigned int CCMMFLPBFFB_TypeDefinitionIndex = 29698;

class CCMMFLPBFFB : public ::System::Object
{
public:
	static ::CCMMFLPBFFB** StaticGet_IPOGONNLEIC()
	{
		return (::CCMMFLPBFFB**)Il2CppClass::FromTypeDefinitionIndex(CCMMFLPBFFB_TypeDefinitionIndex)->GetStaticField(0x270A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMMFLPBFFB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCMMFLPBFFB__CCTOR_OFFSET))();
	}

	::System::Void JBLPIAGGEAA(::Foundation::IEntity* GKLLGGAELNG, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*, ::System::Action*))((::PBYTE)hIl2Cpp + CCMMFLPBFFB_JBLPIAGGEAA_OFFSET))(this, GKLLGGAELNG, FBOBPCBMJCP);
	}

	::System::Void OBNLNOBKJEI(::Foundation::IEntity* GKLLGGAELNG, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*, ::System::Action*))((::PBYTE)hIl2Cpp + CCMMFLPBFFB_OBNLNOBKJEI_OFFSET))(this, GKLLGGAELNG, FBOBPCBMJCP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NBKKOGDFLKB*>* INJHDNLFFKB(::Foundation::IEntity* GKLLGGAELNG)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NBKKOGDFLKB*>*(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + CCMMFLPBFFB_INJHDNLFFKB_OFFSET))(this, GKLLGGAELNG);
	}
};

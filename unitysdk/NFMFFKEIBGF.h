#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/NFMFFKEIBGF_KDFMKIMMLHG.h"

namespace System { class Action; }

#define NFMFFKEIBGF_GIGCIGJDEFD_OFFSET UNITYSDK_OFFSET(0x17006270)
#define NFMFFKEIBGF_NPDBNBEEFIK_OFFSET UNITYSDK_OFFSET(0x17006100)
#define NFMFFKEIBGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x170060F0)
#define NFMFFKEIBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x170060E0)

inline static constexpr unsigned int NFMFFKEIBGF_TypeDefinitionIndex = 68879;

class NFMFFKEIBGF : public ::MNAGDKLJNFF
{
public:
	static ::System::Int32* StaticGet_JPDJDMDLIGI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NFMFFKEIBGF_TypeDefinitionIndex)->GetStaticField(0x10270);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMFFKEIBGF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFMFFKEIBGF__CCTOR_OFFSET))();
	}

	::System::Boolean NPDBNBEEFIK(::System::Action* MJGIIGKNOAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NFMFFKEIBGF_NPDBNBEEFIK_OFFSET))(this, MJGIIGKNOAC);
	}

	::NFMFFKEIBGF_KDFMKIMMLHG GIGCIGJDEFD(::System::Int32 KIIBMJHNODP)
	{
		return ((::NFMFFKEIBGF_KDFMKIMMLHG(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFMFFKEIBGF_GIGCIGJDEFD_OFFSET))(this, KIIBMJHNODP);
	}
};

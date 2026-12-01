#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABOAIIFNBEF;
namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define IMGHPLNKGKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1639A1B0)
#define IMGHPLNKGKN_FCKPHAFEHCC_OFFSET UNITYSDK_OFFSET(0x1639A3E0)
#define IMGHPLNKGKN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1639A2F0)
#define IMGHPLNKGKN_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1639A4E0)
#define IMGHPLNKGKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1639A220)
#define IMGHPLNKGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1639A1A0)

inline static constexpr unsigned int IMGHPLNKGKN_TypeDefinitionIndex = 78440;

class IMGHPLNKGKN : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::IMGHPLNKGKN*>** StaticGet_AMABFACICGN()
	{
		return (::System::Collections::Generic::Stack_1<::IMGHPLNKGKN*>**)Il2CppClass::FromTypeDefinitionIndex(IMGHPLNKGKN_TypeDefinitionIndex)->GetStaticField(0x3E1C0);
	}
	::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* LGAIJKDKAJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMGHPLNKGKN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMGHPLNKGKN__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMGHPLNKGKN_DISPOSE_OFFSET))(this);
	}

	static ::IMGHPLNKGKN* FMPEKGHEDAM()
	{
		return ((::IMGHPLNKGKN*(*)())((::PBYTE)hIl2Cpp + IMGHPLNKGKN_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void FCKPHAFEHCC(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* LMNINFJOKLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + IMGHPLNKGKN_FCKPHAFEHCC_OFFSET))(this, LMNINFJOKLG);
	}

	static ::System::Void FOLMBAAKEGP(::IMGHPLNKGKN*& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::IMGHPLNKGKN*&))((::PBYTE)hIl2Cpp + IMGHPLNKGKN_FOLMBAAKEGP_OFFSET))(IPLFPALKGGO);
	}
};

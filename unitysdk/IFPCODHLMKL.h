#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONNHOANJHIA.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/OMKKKOMHPIP.h"

class MBHLFNDHMNH;
class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFPCODHLMKL_FGNFCMNDNAO_OFFSET UNITYSDK_OFFSET(0x18D45560)
#define IFPCODHLMKL_HACGKKAMMBK_OFFSET UNITYSDK_OFFSET(0x18D45540)
#define IFPCODHLMKL_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x18D456A0)
#define IFPCODHLMKL_JDEJIILIEBA_OFFSET UNITYSDK_OFFSET(0x18D45680)
#define IFPCODHLMKL_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x18D45660)
#define IFPCODHLMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x18D453D0)

inline static constexpr unsigned int IFPCODHLMKL_TypeDefinitionIndex = 10548;

class IFPCODHLMKL : public ::ONNHOANJHIA
{
public:
	::UnityEngine::Vector2 KFMIILFCHNK; // 0xB0

	::System::Void _ctor(::OMKKKOMHPIP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OMKKKOMHPIP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IFPCODHLMKL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HACGKKAMMBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPCODHLMKL_HACGKKAMMBK_OFFSET))(this);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPCODHLMKL_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Int32 JDEJIILIEBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPCODHLMKL_JDEJIILIEBA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HGDBBDDEALM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPCODHLMKL_HGDBBDDEALM_OFFSET))(this);
	}

	::MBHLFNDHMNH* FGNFCMNDNAO()
	{
		return ((::MBHLFNDHMNH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPCODHLMKL_FGNFCMNDNAO_OFFSET))(this);
	}
};
